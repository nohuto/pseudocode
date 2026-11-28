/*
 * XREFs of ?Release@CAppInstanceFolder@@UEAAKXZ @ 0x1802891D0
 * Callers:
 *     ?Release@CAppInstanceFolder@@WBI@EAAKXZ @ 0x180070160 (-Release@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WCA@EAAKXZ @ 0x180070170 (-Release@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WDA@EAAKXZ @ 0x180070180 (-Release@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
