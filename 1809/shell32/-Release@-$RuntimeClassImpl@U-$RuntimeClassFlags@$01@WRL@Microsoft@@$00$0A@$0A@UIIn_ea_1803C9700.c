/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C9700
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18012B6B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithF.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18012B6C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18012B6C0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18012B6D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18012B6D0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18012B6E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18012B6E0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18012B6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18012B6F0.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180119E68 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeWithFile,IInitializeWithFileAndFindData,IFilePlaceholder,IFilePlaceholderStateInternal,ISetFileChangeSourceInfo,Microsoft::WRL::FtmBase>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 76), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
