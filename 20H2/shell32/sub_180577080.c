/*
 * XREFs of sub_180577080 @ 0x180577080
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_180576FE4 @ 0x180576FE4 (sub_180576FE4.c)
 */

bool __fastcall sub_180577080(char a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (a1 & 8) == 0 )
    return 0;
  sub_180576FE4(dword_1806D8F88, 1u, a3);
  v3 = sub_1800CAB4C(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"SystemUsesLightTheme",
         0,
         &v6);
  v4 = v6;
  if ( v3 < 0 )
    v4 = 0;
  return v4 == 0;
}
