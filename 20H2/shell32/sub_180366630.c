/*
 * XREFs of sub_180366630 @ 0x180366630
 * Callers:
 *     sub_18035BDEC @ 0x18035BDEC (sub_18035BDEC.c)
 *     sub_18035BF90 @ 0x18035BF90 (sub_18035BF90.c)
 * Callees:
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 */

__int64 __fastcall sub_180366630(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h]

  result = sub_1801EEF60(*a2, a3, a4, a5, v7, a6);
  if ( (_DWORD)result == -2147023728 )
    return 2147942402LL;
  return result;
}
