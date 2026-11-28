/*
 * XREFs of sub_180036E54 @ 0x180036E54
 * Callers:
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 *     sub_18003A330 @ 0x18003A330 (sub_18003A330.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 */

__int64 sub_180036E54()
{
  int v0; // edi
  char v2; // bl
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v0 = SHCORE_130(52LL);
  if ( v0 != dword_1806D5534 )
  {
    v2 = 0;
    if ( (int)sub_180068D9C(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v4) >= 0 )
    {
      v2 = 1;
      dword_1806D5538 = v4;
    }
    if ( (int)sub_180068D9C(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v5) >= 0 )
    {
      v2 = 1;
      dword_1806D5530 = v5;
    }
    v3 = dword_1806D5534;
    if ( v2 )
      v3 = v0;
    dword_1806D5534 = v3;
  }
  return (unsigned int)(dword_1806D5538 + dword_1806D5530);
}
