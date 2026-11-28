/*
 * XREFs of sub_18050CCB8 @ 0x18050CCB8
 * Callers:
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 *     sub_18050C460 @ 0x18050C460 (sub_18050C460.c)
 * Callees:
 *     _o_qsort @ 0x180112A24 (_o_qsort.c)
 */

__int64 __fastcall sub_18050CCB8(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // rax
  __int64 i; // rdx

  v1 = 2;
  v2 = (_QWORD *)(a1 + 56);
  for ( i = 2LL; i >= 0; --i )
  {
    if ( *v2 )
      break;
    --v1;
    v2 -= 3;
  }
  if ( !*(_DWORD *)(a1 + 108) && v1 >= 0 )
  {
    o_qsort(a1 + 8, v1 + 1, 24LL, (__int64)sub_18050CD20);
    *(_DWORD *)(a1 + 108) = 1;
  }
  return (unsigned int)v1;
}
