/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x1801929E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x180195330 (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18019DE74 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     ?Shutdown@CImageDownloader@@QEAAXXZ @ 0x18019DED0 (-Shutdown@CImageDownloader@@QEAAXXZ.c)
 *     ?Unadvise@CConnectedSearchTransport@@QEAAXXZ @ 0x18019EE24 (-Unadvise@CConnectedSearchTransport@@QEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceTeardown,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( *((_BYTE *)this + 480) )
  {
    CAuthenticationManager::Cancel(*((CAuthenticationManager **)this + 61));
    *((_BYTE *)this + 480) = 0;
  }
  if ( *((_BYTE *)this + 656) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 83) + 40LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
    *((_BYTE *)this + 656) = 0;
  }
  if ( *((_BYTE *)this + 680) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 86) + 56LL));
    CImageDownloader::SetImageDownloadedCallback(*((CImageDownloader **)this + 86), 0LL);
    CImageDownloader::Shutdown(*((CImageDownloader **)this + 86));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 86);
    *((_BYTE *)this + 680) = 0;
  }
  if ( *((_BYTE *)this + 216) )
  {
    CConnectedSearchTransport::Unadvise(*((CConnectedSearchTransport **)this + 28));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    *((_BYTE *)this + 216) = 0;
  }
  if ( *((_BYTE *)this + 592) )
  {
    v4 = *((_QWORD *)this + 70);
    if ( v4 )
      (*(void (__fastcall **)(__int64, struct IProfferService *))(*(_QWORD *)v4 + 72LL))(v4, a2);
    *((_BYTE *)this + 592) = 0;
  }
  if ( *((_QWORD *)this + 33) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 104LL))(
      *((_QWORD *)this + 32),
      *((_QWORD *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  v5 = *((_QWORD *)this + 31);
  if ( v5 && *((_DWORD *)this + 60) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
    *((_DWORD *)this + 60) = 0;
  }
  return 0LL;
}
