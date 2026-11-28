/*
 * XREFs of ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ @ 0x18025E230
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800A2200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365118 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036BAB0 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z @ 0x18025E0F8 (-IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z.c)
 */

char __fastcall CortanaUndockingHelpers::IsSystemCortanaAppReplaced(CortanaUndockingHelpers *this, bool *a2)
{
  int IsSystemCortanaAppReplaced; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  IsSystemCortanaAppReplaced = CortanaUndockingHelpers::IsSystemCortanaAppReplaced((CortanaUndockingHelpers *)&v5, a2);
  if ( IsSystemCortanaAppReplaced < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
      (const char *)(unsigned int)IsSystemCortanaAppReplaced);
  return v5;
}
