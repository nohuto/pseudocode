/*
 * XREFs of ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x180357080
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180356D78 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-.c)
 *     ??0CachedFileUpdateActivator@@QEAA@XZ @ 0x180356E3C (--0CachedFileUpdateActivator@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180357440 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIm_ea_180357440.c)
 */

__int64 __fastcall CachedFileUpdateActivator_CreateInstance(IBackgroundActivator **activator)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider> > *v2; // rbx
  CachedFileUpdateActivator *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase> *v4; // rsi
  CachedFileUpdateActivator *v5; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider> > *v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  HRESULT v9; // r9d
  int v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *activator = 0LL;
  v2 = 0LL;
  v3 = (CachedFileUpdateActivator *)operator new(0x68uLL, &std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, sizeof(CachedFileUpdateActivator));
    CachedFileUpdateActivator::CachedFileUpdateActivator(v5);
    v2 = v6;
    v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase> *)v6;
  }
  if ( !v4 )
  {
    v7 = -2147024882;
    v8 = 12;
    v9 = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\picker\\cachedfileupdateactivator.cpp", v9);
    goto LABEL_9;
  }
  v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>>(
          v2,
          &GUID_c287302f_d0ef_4ae9_b8a3_831b71c95a7e,
          (void **)activator);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = v10;
    v8 = 13;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_9:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(v4);
  return v7;
}
