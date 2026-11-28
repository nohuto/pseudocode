/*
 * XREFs of sub_1800AD3D0 @ 0x1800AD3D0
 * Callers:
 *     sub_1800AD364 @ 0x1800AD364 (sub_1800AD364.c)
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 *     sub_18053AFA0 @ 0x18053AFA0 (sub_18053AFA0.c)
 *     sub_18053B760 @ 0x18053B760 (sub_18053B760.c)
 *     sub_18053C1B8 @ 0x18053C1B8 (sub_18053C1B8.c)
 *     sub_18053CB1C @ 0x18053CB1C (sub_18053CB1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AD3D0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(int *)(a1 + 16);
  result = 0LL;
  if ( (int)v1 > 0 )
  {
    _mm_lfence();
    result = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48 * v1 - 48);
    if ( result )
      ++*(_DWORD *)(result + 64);
  }
  return result;
}
