/*
 * XREFs of sub_1800A4B30 @ 0x1800A4B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A4B30(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 40) || !IsWindow(*(HWND *)(a1 + 24)) || (a2 & *(_DWORD *)(a1 + 16)) == 0 )
    return 0LL;
  result = 1LL;
  if ( a2 >= 0 ? (*(_BYTE *)(a1 + 92) & 2) == 0 : (*(_BYTE *)(a1 + 92) & 1) == 0 )
    return 0LL;
  return result;
}
