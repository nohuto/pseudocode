/*
 * XREFs of ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x18017562C
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18004E43C (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(
        _QWORD *a1)
{
  void *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v2);
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationTimerEventHandler>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v3 = &CDCompThumbnailTimerEventHandler::`vftable';
    v4 = ((__int64 (__fastcall *)(void *, GUID *, _QWORD *))CDCompThumbnailTimerEventHandler::`vftable')(
           v3,
           &GUID_274a7dea_d771_4095_abbd_8df7abd23ce3,
           a1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
