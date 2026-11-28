/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180018550
 * Callers:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180017760 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800182F0 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180018364 (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800183D8 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x180018A18 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(
        CRawInputProvider *this,
        IUnknown *pNotification,
        RAW_INPUT_TYPE types,
        unsigned int *pdwCookie)
{
  __int32 v8; // esi
  unsigned int parray; // ebp
  int v10; // edx
  int updated; // r15d
  CRawInputProvider::RawInputRegistrationInfo *v13; // [rsp+20h] [rbp-58h]
  CRawInputProvider::RawInputRegistrationInfo info; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v15; // [rsp+80h] [rbp+8h] BYREF
  unsigned int dwCookie; // [rsp+90h] [rbp+18h] BYREF

  v8 = types & 1;
  if ( (types & 1) != 0 )
  {
    v15.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  *pdwCookie = 0;
  parray = (unsigned int)this->_rgPublish._parray;
  info.spListener.ptr_ = 0LL;
  dwCookie = parray;
  info.dwCookie = parray;
  LODWORD(this->_rgPublish._parray) = parray + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&info.spListener, pNotification);
  info.types = types;
  info.dwRegistrationTime = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->_rgPublish._celem,
              v10,
              &dwCookie,
              &info,
              v13);
  if ( updated >= 0 )
  {
    if ( v8 )
      CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)((char *)this - 88), 1);
    if ( (types & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput((CRawInputProvider *)((char *)this - 88), 1);
    if ( (types & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput((CRawInputProvider *)((char *)this - 88), 1);
    *pdwCookie = parray;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&info.spListener);
  return (unsigned int)updated;
}
