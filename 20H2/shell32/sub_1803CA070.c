/*
 * XREFs of sub_1803CA070 @ 0x1803CA070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CBCE8 @ 0x1803CBCE8 (sub_1803CBCE8.c)
 */

__int64 __fastcall sub_1803CA070(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_1803CBCE8(a1 - 112, 0LL);
  if ( (int)result >= 0 )
    return STORAGE_SHCreateShellItemArrayFromIDLists(1LL, a1 + 32, a2);
  return result;
}
