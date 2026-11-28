/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1801ACC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND__ *hwnd,
        wchar_t **ppszScreenResolution)
{
  int SystemMetrics; // eax
  unsigned __int64 cchStringData; // rbx
  int v8; // ebx
  wchar_t *pszStringData; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScreenResolution; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rcDisplay; // [rsp+50h] [rbp-20h] BYREF

  *ppszScreenResolution = 0LL;
  rcDisplay.left = 0;
  rcDisplay.top = 0;
  rcDisplay.bottom = GetSystemMetrics(1);
  SystemMetrics = GetSystemMetrics(0);
  rcDisplay.right = SystemMetrics;
  if ( !hwnd )
    goto LABEL_7;
  cchStringData = this->_spszLastErrorTracingData._cchStringData;
  if ( !cchStringData )
    goto LABEL_7;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v8 = (*(__int64 (__fastcall **)(unsigned __int64, HWND__ *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(*(_QWORD *)cchStringData + 88LL))(
         cchStringData,
         hwnd,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &spMonitor);
  if ( v8 >= 0 )
    v8 = spMonitor.ptr_->GetDisplayRect(spMonitor.ptr_, &rcDisplay);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  if ( v8 >= 0 )
  {
    SystemMetrics = rcDisplay.right;
LABEL_7:
    memset(&spszScreenResolution, 0, sizeof(spszScreenResolution));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszScreenResolution,
           (wchar_t *)L"%d,%d",
           (unsigned int)(rcDisplay.bottom - rcDisplay.top),
           (unsigned int)(SystemMetrics - rcDisplay.left));
    if ( v8 >= 0 )
    {
      pszStringData = spszScreenResolution._pszStringData;
      memset(&spszScreenResolution, 0, sizeof(spszScreenResolution));
      *ppszScreenResolution = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenResolution);
  }
  return (unsigned int)v8;
}
