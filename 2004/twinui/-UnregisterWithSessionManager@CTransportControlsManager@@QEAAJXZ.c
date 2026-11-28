/*
 * XREFs of ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803DB5E8
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803D43B4 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x1803D8E28 (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803DA7A8 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1803DD914 (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::UnregisterWithSessionManager(CTransportControlsManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  CSessionManagerEventHandler *v4; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, *((_QWORD *)this + 19));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    *((_QWORD *)this + 19) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, *((_QWORD *)this + 18));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
    *((_QWORD *)this + 18) = 0LL;
  }
  v4 = (CSessionManagerEventHandler *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  }
  return 0LL;
}
