/*
 * XREFs of _lambda_4953f1ab687fa3e223ea8c28c581966d_::operator() @ 0x1803A3810
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4953f1ab687fa3e223ea8c28c581966d___ @ 0x1803A347C (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_4953f1ab687fa3e223ea8c28c58196.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9228d009f874b2d99ca2c19e4a43148e___::Run @ 0x1803A40C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9228d009f874b2d99ca2c19e4a43148e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18039DBF4 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2d0aab7679b87f8f0885429439ef4d07___ @ 0x1803A32D0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_2d0aab7679b87f8f0885429439ef4d07___.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803A4F60 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E83E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1803E83E0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803E8B6C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1803E8B6C.c)
 */

char __fastcall lambda_4953f1ab687fa3e223ea8c28c581966d_::operator()(_BYTE *a1)
{
  char result; // al
  CPrivacyUIController *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  volatile int *v7; // r10
  volatile int *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v9; // [rsp+38h] [rbp+10h] BYREF

  result = a1[8];
  *(_BYTE *)(*(_QWORD *)a1 + 116LL) = result;
  v3 = *(CPrivacyUIController **)a1;
  if ( *((_BYTE *)v3 + 116) || *((_BYTE *)v3 + 104) )
  {
    result = CPrivacyUIController::_ShowCameraStateWithLock(v3);
    v7 = *(volatile int **)a1;
    if ( !*(_BYTE *)(*(_QWORD *)a1 + 116LL) )
    {
      v9 = *(volatile int **)a1;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(v7);
      v8 = v7;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef(v7);
      Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2d0aab7679b87f8f0885429439ef4d07___(v5, v4, v6, &v8);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v8);
      return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    }
  }
  return result;
}
