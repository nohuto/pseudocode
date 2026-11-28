/*
 * XREFs of _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180014E44
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT @ 0x180014E30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180014F10 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800154B0 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator()(__int64 a1)
{
  unsigned int i; // edi
  CGITCallbackArray *v3; // rsi
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  int v5; // eax
  IImmersiveApplication *v6; // rdx
  HRESULT (__fastcall *AppClosing)(IImmersiveAppCrusherNotification *, IImmersiveApplication *); // rax
  Microsoft::WRL::ComPtr<IImmersiveAppCrusherNotification> spNotification; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
  {
    spNotification.ptr_ = 0LL;
    v3 = *(CGITCallbackArray **)(a1 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    GetMarshalSizeMax = v3->GetMarshalSizeMax;
    if ( (char *)GetMarshalSizeMax == (char *)CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, (void **)&spNotification.ptr_);
    else
      v5 = ((__int64 (__fastcall *)(CGITCallbackArray *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveAppCrusherNotification> *))GetMarshalSizeMax)(
             v3,
             i,
             &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad,
             &spNotification);
    if ( v5 >= 0 && !*(_DWORD *)a1 )
    {
      v6 = *(IImmersiveApplication **)(a1 + 8);
      AppClosing = spNotification.ptr_->AppClosing;
      if ( (char *)AppClosing == (char *)CPlaybackManager::AppClosing )
      {
        CPlaybackManager::AppClosing((CPlaybackManager *)spNotification.ptr_, v6);
      }
      else if ( (char *)AppClosing == (char *)MsaWindowManagerImpl::AppClosing )
      {
        MsaWindowManagerImpl::AppClosing((MsaWindowManagerImpl *)spNotification.ptr_, v6);
      }
      else
      {
        AppClosing(spNotification.ptr_, v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
  }
}
