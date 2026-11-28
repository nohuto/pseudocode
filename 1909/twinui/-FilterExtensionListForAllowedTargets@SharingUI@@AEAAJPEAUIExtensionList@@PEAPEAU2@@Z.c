/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803ABD40
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803AE2CC (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803AE4F8 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803AE6F8 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1803AC348 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  int HasCortanaCapabilities; // eax
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-98h]
  _BYTE v10[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+38h] [rbp-80h] BYREF
  __int128 v12; // [rsp+40h] [rbp-78h]
  __int64 (__fastcall ***v13)(); // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  char v15; // [rsp+C0h] [rbp+8h] BYREF

  v15 = 0;
  HasCortanaCapabilities = CortanaCapabilities::HasCortanaCapabilities(this, &v15);
  if ( HasCortanaCapabilities < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D1,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)HasCortanaCapabilities);
  LOBYTE(v9) = v15;
  *((_QWORD *)&v9 + 1) = this;
  v11 = off_18047DC40;
  v13 = &v11;
  v7 = *(_QWORD *)a2;
  v12 = v9;
  return (*(__int64 (__fastcall **)(struct IExtensionList *, _BYTE *, struct IExtensionList **))(v7 + 32))(a2, v10, a3);
}
