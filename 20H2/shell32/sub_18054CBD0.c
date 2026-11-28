/*
 * XREFs of sub_18054CBD0 @ 0x18054CBD0
 * Callers:
 *     sub_18013A6D0 @ 0x18013A6D0 (sub_18013A6D0.c)
 * Callees:
 *     sub_1800BB6A0 @ 0x1800BB6A0 (sub_1800BB6A0.c)
 *     sub_18053E1D0 @ 0x18053E1D0 (sub_18053E1D0.c)
 */

__int64 __fastcall sub_18054CBD0(HWND *a1, __int64 a2, UINT a3, WPARAM a4, LPARAM a5, __int64 *a6)
{
  DWORD SysColor; // eax
  DWORD v11; // eax
  __int64 result; // rax

  if ( a3 == 21 )
  {
    if ( a1[29] )
    {
      SysColor = GetSysColor(4);
      SendMessageW(a1[29], 0x1404u, 0LL, SysColor);
    }
    v11 = GetSysColor(7);
    SendMessageW(a1[49], 0x458u, 0LL, v11);
  }
  result = sub_1800BB6A0(a1 + 47, a2, a3, a4, a5, a6);
  if ( (_DWORD)result )
    return sub_18053E1D0(a1, a2, a3, a4, a5, a6);
  return result;
}
