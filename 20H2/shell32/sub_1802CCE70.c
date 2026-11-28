/*
 * XREFs of sub_1802CCE70 @ 0x1802CCE70
 * Callers:
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_1802CDF98 @ 0x1802CDF98 (sub_1802CDF98.c)
 */

__int64 __fastcall sub_1802CCE70(int a1)
{
  int v2; // ebx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( GetSystemMetrics(67) <= 0 && (unsigned int)SHCORE_190(&unk_180601920) == -1 )
  {
    v2 = sub_1800CAB4C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
           L"StartupPage",
           0,
           &v4);
    if ( v2 < 0 || (v4 == 0) != a1 )
    {
      v2 = sub_1801F0480(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
             L"StartupPage",
             a1 == 0);
      sub_1801CC158(&stru_180603898, 537);
    }
  }
  if ( a1 )
  {
    if ( !byte_1806DB838 )
    {
      byte_1806DB838 = 1;
      goto LABEL_11;
    }
  }
  else if ( !byte_1806DB839 )
  {
    byte_1806DB839 = 1;
LABEL_11:
    sub_1802CDF98(&stru_180621AD0);
  }
  return (unsigned int)v2;
}
