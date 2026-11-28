/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___ @ 0x1803E5858
 * Callers:
 *     ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x1803E63E0 (-OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801094B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1801094B0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010A140 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF928 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b7902f83b670cf70752dd1fb6910730c___ @ 0x1803E5600 (Windows--Internal--ComTaskPool--QueueTask__lambda_b7902f83b670cf70752dd1fb6910730c___.c)
 *     _lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator() @ 0x1803E5E14 (_lambda_4f1e12eb591a67bed2718467b7f0f72c_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___(
        __int64 a1,
        __int128 *a2)
{
  unsigned int v4; // esi
  volatile int *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  volatile int *v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  volatile int *v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v12 = (RTL_SRWLOCK *)((a1 + 96) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 96)) != 0));
  if ( v12 )
  {
    lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator()(a2);
  }
  else
  {
    v11 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
        a1,
        v5);
    v9 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef(a1);
    v7 = *(_DWORD *)(a1 + 192);
    v10 = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_b7902f83b670cf70752dd1fb6910730c___(
           v6,
           (__int64)v5,
           v7,
           (char *)&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  return v4;
}
