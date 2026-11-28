/*
 * XREFs of sub_18050AC1C @ 0x18050AC1C
 * Callers:
 *     sub_18050B5A8 @ 0x18050B5A8 (sub_18050B5A8.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

__int64 sub_18050AC1C()
{
  unsigned int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)sub_1800CAB4C(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              &v1) < 0 )
    sub_1800CAB4C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      &v1);
  return v1;
}
