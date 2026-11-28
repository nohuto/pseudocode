/*
 * XREFs of sub_1800195C4 @ 0x1800195C4
 * Callers:
 *     sub_1800194B0 @ 0x1800194B0 (sub_1800194B0.c)
 *     sub_1802EF0A0 @ 0x1802EF0A0 (sub_1802EF0A0.c)
 *     sub_1802F0924 @ 0x1802F0924 (sub_1802F0924.c)
 *     sub_1802F1ED0 @ 0x1802F1ED0 (sub_1802F1ED0.c)
 *     sub_1802F2260 @ 0x1802F2260 (sub_1802F2260.c)
 *     sub_1802F23D0 @ 0x1802F23D0 (sub_1802F23D0.c)
 *     sub_1802F2510 @ 0x1802F2510 (sub_1802F2510.c)
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 *     sub_1803341F4 @ 0x1803341F4 (sub_1803341F4.c)
 *     sub_180336170 @ 0x180336170 (sub_180336170.c)
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     sub_180019614 @ 0x180019614 (sub_180019614.c)
 */

LRESULT __fastcall sub_1800195C4(__int64 a1)
{
  LRESULT result; // rax
  HWND v3; // rcx

  result = *(_QWORD *)(a1 + 224);
  if ( !result )
  {
    v3 = *(HWND *)(a1 + 104);
    if ( v3 )
      result = SendMessageW(v3, 0x31u, 0LL, 0LL);
    if ( !result )
      return sub_180019614(a1);
  }
  return result;
}
