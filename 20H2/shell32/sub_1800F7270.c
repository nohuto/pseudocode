/*
 * XREFs of sub_1800F7270 @ 0x1800F7270
 * Callers:
 *     sub_1800F7234 @ 0x1800F7234 (sub_1800F7234.c)
 *     sub_18013E29B @ 0x18013E29B (sub_18013E29B.c)
 *     sub_180278DE0 @ 0x180278DE0 (sub_180278DE0.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

void __fastcall sub_1800F7270(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = &off_1805A1EC0;
  v2 = *(LPVOID **)(a1 + 8);
  if ( v2 )
  {
    sub_180069B90(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
