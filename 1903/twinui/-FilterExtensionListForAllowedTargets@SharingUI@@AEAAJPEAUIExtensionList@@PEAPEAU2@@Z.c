/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803ACD60
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803AF2EC (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803AF518 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF718 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1803AD368 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        IExtensionList *extensionList,
        IExtensionList **filteredExtensionList)
{
  HRESULT HasCortanaCapabilities; // eax
  IExtensionList_vtbl *v7; // rax
  SharingUI::FilterExtensionListForAllowedTargets::__l2::<lambda_b6194ac357d9ea40b96c7e88a04a93aa> matchFunc; // [rsp+20h] [rbp-98h]
  _BYTE v10[8]; // [rsp+30h] [rbp-88h] BYREF
  void (__fastcall *const *v11)(); // [rsp+38h] [rbp-80h] BYREF
  SharingUI::FilterExtensionListForAllowedTargets::__l2::<lambda_b6194ac357d9ea40b96c7e88a04a93aa> v12; // [rsp+40h] [rbp-78h]
  void (__fastcall *const **v13)(); // [rsp+A0h] [rbp-18h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  bool isCortanaEnabled; // [rsp+C0h] [rbp+8h] BYREF

  isCortanaEnabled = 0;
  HasCortanaCapabilities = CortanaCapabilities::HasCortanaCapabilities(
                             (CortanaCapabilities::CapabilityFlags)this,
                             &isCortanaEnabled,
                             (bool *)filteredExtensionList);
  if ( HasCortanaCapabilities < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x5D1u,
      "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      HasCortanaCapabilities);
  matchFunc.isCortanaEnabled = isCortanaEnabled;
  matchFunc.__this = this;
  v11 = wistd::__function::__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl_unsigned_short_const____::_vftable_;
  v13 = &v11;
  v7 = extensionList->__vftable;
  v12 = matchFunc;
  return ((__int64 (__fastcall *)(IExtensionList *, _BYTE *, IExtensionList **))v7->GetAppIdFilteredExtensionList)(
           extensionList,
           v10,
           filteredExtensionList);
}
