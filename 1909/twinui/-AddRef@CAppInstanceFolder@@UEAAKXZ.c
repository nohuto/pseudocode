/*
 * XREFs of ?AddRef@CAppInstanceFolder@@UEAAKXZ @ 0x18030BE60
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBI@EAAKXZ @ 0x1800D82F0 (-AddRef@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WCA@EAAKXZ @ 0x1800D8300 (-AddRef@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WDA@EAAKXZ @ 0x1800D8310 (-AddRef@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(this);
}
