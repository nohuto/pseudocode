/*
 * XREFs of ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801EA200
 * Callers:
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1801EB5A0 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTO.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801EB7A0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EBE60 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801EC948 (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800940F4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_b12f3348e8aa97fa33836fe6e5d3296a_@@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_b12f3348e8aa97fa33836fe6e5d3296a_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1801E7E74 (--$InvokeDelegates@V_lambda_b12f3348e8aa97fa33836fe6e5d3296a_@@U-$ITypedEventHandler@PEAVMiracas.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v5; // edi
  volatile int *v6; // rbx
  volatile int *v7; // rdx
  _QWORD *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile int *v10; // [rsp+60h] [rbp+28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+30h] BYREF
  __int64 v12; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v13; // [rsp+78h] [rbp+40h] BYREF

  v12 = a3;
  v11 = a2;
  v9[0] = &v11;
  v4 = (RTL_SRWLOCK *)(a1 + 8);
  v5 = 0;
  v9[1] = &v12;
  v10 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  v13 = v4;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v10, (volatile int *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  v6 = v10;
  if ( v10 )
  {
    v5 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_b12f3348e8aa97fa33836fe6e5d3296a_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>>(
           v9,
           v10,
           (RTL_SRWLOCK *)a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v6,
      v7);
  }
  return v5;
}
