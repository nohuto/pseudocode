/*
 * XREFs of sub_18007609C @ 0x18007609C
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_180075D64 @ 0x180075D64 (sub_180075D64.c)
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 */

__int64 __fastcall sub_18007609C(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (a2 & 7) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 632), 6uLL);
    *(_DWORD *)(a1 + 868) = 1;
    result = sub_1800760F0(a1, 212LL, 0LL);
  }
  *(_DWORD *)(a1 + 1320) = 0;
  return result;
}
