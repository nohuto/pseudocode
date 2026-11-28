/*
 * XREFs of sub_1800A6D2C @ 0x1800A6D2C
 * Callers:
 *     sub_1800A6C58 @ 0x1800A6C58 (sub_1800A6C58.c)
 *     sub_180215528 @ 0x180215528 (sub_180215528.c)
 *     sub_180275BE8 @ 0x180275BE8 (sub_180275BE8.c)
 *     sub_180290C28 @ 0x180290C28 (sub_180290C28.c)
 *     sub_1803225A0 @ 0x1803225A0 (sub_1803225A0.c)
 *     sub_1803E32C4 @ 0x1803E32C4 (sub_1803E32C4.c)
 *     sub_1803E339C @ 0x1803E339C (sub_1803E339C.c)
 *     sub_1803F41F8 @ 0x1803F41F8 (sub_1803F41F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A6D2C(__int64 a1, __int64 a2, void *a3, SIZE_T a4, _QWORD *a5)
{
  HLOCAL v6; // rax

  if ( !a3 )
    return sub_1800A6D5C(a1, 64LL, a4, a5);
  v6 = LocalReAlloc(a3, a4, 0x42u);
  *a5 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
