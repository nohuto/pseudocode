/*
 * XREFs of ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ @ 0x18025F440
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z @ 0x18025F308 (-IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z.c)
 */

bool __fastcall CortanaUndockingHelpers::IsSystemCortanaAppReplaced(
        __int64 a1,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  int IsSystemCortanaAppReplaced; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool isReplaced; // [rsp+30h] [rbp+8h] BYREF

  isReplaced = 0;
  IsSystemCortanaAppReplaced = CortanaUndockingHelpers::IsSystemCortanaAppReplaced(&isReplaced, a2, a3);
  if ( IsSystemCortanaAppReplaced < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Au,
      "internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
      IsSystemCortanaAppReplaced);
  return isReplaced;
}
