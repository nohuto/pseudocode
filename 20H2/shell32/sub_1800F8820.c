/*
 * XREFs of sub_1800F8820 @ 0x1800F8820
 * Callers:
 *     sub_1800F8704 @ 0x1800F8704 (sub_1800F8704.c)
 *     sub_1802CC290 @ 0x1802CC290 (sub_1802CC290.c)
 *     sub_1802CD5E0 @ 0x1802CD5E0 (sub_1802CD5E0.c)
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_180389B5C @ 0x180389B5C (sub_180389B5C.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

__int64 sub_1800F8820()
{
  unsigned int v0; // ebx
  int v1; // eax
  bool v3; // zf
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(67) <= 0 )
  {
    v1 = SHCORE_190(&unk_180601920);
    if ( v1 == -1 )
    {
      if ( (int)sub_1800CAB4C(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                  L"StartupPage",
                  0,
                  &v4) < 0 )
        return 1;
      v3 = v4 == 0;
    }
    else
    {
      v3 = v1 == 0;
    }
    LOBYTE(v0) = v3;
  }
  return v0;
}
