/*
 * XREFs of sub_18044B00C @ 0x18044B00C
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_180440F00 @ 0x180440F00 (sub_180440F00.c)
 */

bool __fastcall sub_18044B00C(__int64 a1, __int64 a2, char a3, __int16 a4)
{
  char v4; // bl
  const WCHAR *v6; // rdi

  v4 = 0;
  if ( (a3 & 0x10) == 0 && (a4 & 0x100) != 0 && (int)sub_180440F00(*(LPCWSTR *)(a1 + 184)) >= 0 )
  {
    v6 = *(const WCHAR **)(a1 + 184);
    if ( (SHELL32_850((WCHAR *)0x26, v6) & 0xA) == 0 )
      return (SHELL32_850((WCHAR *)0x24, v6) & 0xA) == 0;
  }
  return v4;
}
