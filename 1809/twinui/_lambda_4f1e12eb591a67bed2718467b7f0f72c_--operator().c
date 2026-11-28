/*
 * XREFs of _lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator() @ 0x1803E5E14
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___ @ 0x1803E5858 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f7.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7902f83b670cf70752dd1fb6910730c___::Run @ 0x1803E66B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b7902f83b670cf70752dd1fb6910730c___--Run.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801094B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1801094B0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010A140 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF928 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_7e2a8bedc04fd82986c2abda4e476b2b___ @ 0x1803E57A0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_7e2a8bedc04fd82986c2abda4e476b2b___.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803E759C (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

char __fastcall lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator()(_BYTE *a1)
{
  char result; // al
  CPrivacyUIController *v3; // rcx
  volatile int *v4; // rdx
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
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
          (__int64)v7,
          v4);
      v8 = v7;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef((__int64)v7);
      Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_7e2a8bedc04fd82986c2abda4e476b2b___(
        v5,
        (__int64)v4,
        v6,
        &v8);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v8);
      return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    }
  }
  return result;
}
