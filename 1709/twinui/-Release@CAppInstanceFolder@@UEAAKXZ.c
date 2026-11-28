/*
 * XREFs of ?Release@CAppInstanceFolder@@UEAAKXZ @ 0x180344490
 * Callers:
 *     ?Release@CAppInstanceFolder@@WBI@EAAKXZ @ 0x180108D20 (-Release@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WCA@EAAKXZ @ 0x180108D30 (-Release@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WDA@EAAKXZ @ 0x180108D40 (-Release@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::Release(CAppInstanceFolder *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithCorrelationId>::Release(this);
}
