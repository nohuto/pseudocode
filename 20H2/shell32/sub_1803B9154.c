/*
 * XREFs of sub_1803B9154 @ 0x1803B9154
 * Callers:
 *     sub_1803B9480 @ 0x1803B9480 (sub_1803B9480.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_1803B9154(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  unsigned __int64 v5; // rcx
  int v7; // eax
  __int64 v8; // r8

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805A2E88;
  v2 = (_QWORD *)(a1 + 24);
  v3 = 0;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  v5 = *(unsigned int *)(a2 + 16);
  *v2 = 0LL;
  if ( is_mul_ok(v5, 0x10uLL) && (int)sub_1800A6D5C(v5, 64, 16 * v5, v2) >= 0 )
  {
    v7 = *(_DWORD *)(a2 + 16);
    *(_DWORD *)(a1 + 16) = v7;
    if ( v7 )
    {
      do
      {
        v8 = v3++;
        *(_OWORD *)(*v2 + 16 * v8) = *(_OWORD *)(*(_QWORD *)(a2 + 24) + 16 * v8);
      }
      while ( v3 < *(_DWORD *)(a1 + 16) );
    }
  }
  return a1;
}
