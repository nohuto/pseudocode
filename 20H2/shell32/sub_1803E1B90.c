/*
 * XREFs of sub_1803E1B90 @ 0x1803E1B90
 * Callers:
 *     sub_1803DBFDC @ 0x1803DBFDC (sub_1803DBFDC.c)
 *     sub_1803DC1AC @ 0x1803DC1AC (sub_1803DC1AC.c)
 *     sub_1803E2834 @ 0x1803E2834 (sub_1803E2834.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_1803DCD10 @ 0x1803DCD10 (sub_1803DCD10.c)
 */

_BOOL8 __fastcall sub_1803E1B90(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_1803DCD10((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = sub_1800C2228(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
