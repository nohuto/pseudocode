/*
 * XREFs of ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x180427418
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1804286CC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

bool CFSTransfer::_IsMoveSecurityAttributesEnabled(void)
{
  int v0; // eax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = g_tbMoveSecurityAttributesEnabled;
  if ( !g_tbMoveSecurityAttributesEnabled )
  {
    v2 = 0;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MoveSecurityAttributes",
           &v2) < 0
      || (v0 = 2, v2) )
    {
      v0 = 1;
    }
    g_tbMoveSecurityAttributesEnabled = v0;
  }
  return v0 == 1;
}
