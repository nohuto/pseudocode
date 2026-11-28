/*
 * XREFs of sub_180303110 @ 0x180303110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030BE94 @ 0x18030BE94 (sub_18030BE94.c)
 */

__int64 __fastcall sub_180303110(__int64 a1)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *(_DWORD *)(a1 + 192) != 3 )
  {
    sub_18030BE94(a1 - 24, 1LL);
    return 0LL;
  }
  return result;
}
