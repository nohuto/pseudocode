/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180006060
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x18000615C (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006278 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18000636C (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800063EC (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(
        CRawInputProvider *this,
        IImmersiveMonitor *pNotification,
        RAW_INPUT_TYPE types,
        unsigned int *pdwCookie)
{
  __int32 v8; // edi
  unsigned int parray; // ebp
  int v10; // edx
  int updated; // r12d
  CRawInputProvider *v12; // rbx
  CRawInputProvider::RawInputRegistrationInfo *v14; // [rsp+20h] [rbp-58h]
  CRawInputProvider::RawInputRegistrationInfo info; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v16; // [rsp+80h] [rbp+8h] BYREF
  unsigned int dwCookie; // [rsp+90h] [rbp+18h] BYREF

  v8 = types & 1;
  if ( (types & 1) != 0 )
  {
    v16.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  *pdwCookie = 0;
  parray = (unsigned int)this->_rgPublish._parray;
  info.spListener.ptr_ = 0LL;
  dwCookie = parray;
  info.dwCookie = parray;
  LODWORD(this->_rgPublish._parray) = parray + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&info.spListener,
    pNotification);
  info.types = types;
  info.dwRegistrationTime = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->_rgPublish._celem,
              v10,
              &dwCookie,
              &info,
              v14);
  if ( updated >= 0 )
  {
    v12 = (CRawInputProvider *)((char *)this - 88);
    if ( v8 )
      CRawInputProvider::_RegisterMouseRawInput(v12, 1);
    if ( (types & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput(v12, 1);
    if ( (types & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput(v12, 1);
    *pdwCookie = parray;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&info.spListener);
  return (unsigned int)updated;
}
