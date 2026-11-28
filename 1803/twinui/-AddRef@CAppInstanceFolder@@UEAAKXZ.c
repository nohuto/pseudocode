/*
 * XREFs of ?AddRef@CAppInstanceFolder@@UEAAKXZ @ 0x180286D50
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBI@EAAKXZ @ 0x18006FE90 (-AddRef@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WCA@EAAKXZ @ 0x18006FEA0 (-AddRef@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WDA@EAAKXZ @ 0x18006FEB0 (-AddRef@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::AddRef(CAppInstanceFolder *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(this);
}
