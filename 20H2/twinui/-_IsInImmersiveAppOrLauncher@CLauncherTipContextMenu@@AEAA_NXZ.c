/*
 * XREFs of ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x18028C3B4
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x18028BD3C (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AEAAJXZ @ 0x18028B0F0 (-_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AEAAJXZ.c)
 */

char __fastcall CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(CLauncherTipContextMenu *this)
{
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( CLauncherTipContextMenu::_EnsureImmersiveModeCheck(this) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 18) + 56LL))(*((_QWORD *)this + 18), &v4) >= 0 )
  {
    if ( v4 )
    {
      return 1;
    }
    else if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 19) + 24LL))(*((_QWORD *)this + 19), &v5) >= 0 )
    {
      return v5 == 1;
    }
  }
  return v2;
}
