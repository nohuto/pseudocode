/*
 * XREFs of ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18039D350
 * Callers:
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CAC0 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetMediaPlaybackDataSource(
        CPlayToCharmSession *this,
        HWND__ *hwnd,
        IMediaPlaybackDataSource **ppControl)
{
  int v5; // ebx
  IMediaPlaybackDataSource *ptr; // rax
  CRPCTimeout timeout; // [rsp+20h] [rbp-20h] BYREF
  CPlayToCharmSession *smtcStatus; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaPlaybackDataSource; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ISystemMediaTransportControlsPriv> spTransportControlPriv; // [rsp+78h] [rbp+38h] BYREF

  smtcStatus = this;
  *ppControl = 0LL;
  CRPCTimeout::CRPCTimeout(&timeout, 0x3E8u);
  spTransportControlPriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTransportControlPriv);
  v5 = CoreQueryWindowService(
         hwnd,
         &GUID_9b3c0f59_eecb_46d8_91f6_9c83e8a76a86,
         &GUID_9b3c0f59_eecb_46d8_91f6_9c83e8a76a86,
         &spTransportControlPriv);
  if ( v5 >= 0 )
  {
    v5 = spTransportControlPriv.ptr_->GetStatus(spTransportControlPriv.ptr_, (SMTCStatus *)&smtcStatus);
    if ( v5 >= 0 )
    {
      if ( (int)smtcStatus < 2 )
      {
        v5 = -2147023728;
      }
      else
      {
        spMediaPlaybackDataSource.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMediaPlaybackDataSource);
        v5 = spTransportControlPriv.ptr_->QueryInterface(
               spTransportControlPriv.ptr_,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               (void **)&spMediaPlaybackDataSource);
        if ( v5 >= 0 )
        {
          ptr = spMediaPlaybackDataSource.ptr_;
          spMediaPlaybackDataSource.ptr_ = 0LL;
          *ppControl = ptr;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMediaPlaybackDataSource);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTransportControlPriv);
  CBaseRPCTimeout::Disarm(&timeout);
  return (unsigned int)v5;
}
