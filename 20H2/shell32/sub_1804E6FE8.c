/*
 * XREFs of sub_1804E6FE8 @ 0x1804E6FE8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804E5468 @ 0x1804E5468 (sub_1804E5468.c)
 *     sub_1804E54E0 @ 0x1804E54E0 (sub_1804E54E0.c)
 *     sub_1804E57D4 @ 0x1804E57D4 (sub_1804E57D4.c)
 *     sub_1804E6630 @ 0x1804E6630 (sub_1804E6630.c)
 *     sub_1804E66E4 @ 0x1804E66E4 (sub_1804E66E4.c)
 *     sub_1804E69A8 @ 0x1804E69A8 (sub_1804E69A8.c)
 */

void __fastcall sub_1804E6FE8(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int SystemMetrics; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !byte_1806DBDA8 )
  {
    byte_1806DBDA8 = 1;
    v8 = a1;
    SystemMetrics = GetSystemMetrics(67);
    sub_1804E5468(&v8, &SystemMetrics);
    if ( a1
      || (SystemMetrics = 0,
          sub_1800CAB4C(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            0,
            &SystemMetrics),
          !SystemMetrics) )
    {
      SystemMetrics = a1;
      sub_1804E57D4(v2, &SystemMetrics);
    }
    else
    {
      sub_1804E69A8(v2);
      sub_1804E54E0();
      v4 = sub_1804E66E4(v3);
      if ( v4 < 0 )
        sub_1801E13B8((int)retaddr, 149, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v4);
      v5 = sub_1804E6630();
      if ( v5 < 0 )
        sub_1801E13B8((int)retaddr, 150, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v5);
    }
  }
}
