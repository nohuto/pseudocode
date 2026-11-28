/*
 * XREFs of sub_18043B234 @ 0x18043B234
 * Callers:
 *     sub_1800DFC54 @ 0x1800DFC54 (sub_1800DFC54.c)
 *     sub_1800DFDB0 @ 0x1800DFDB0 (sub_1800DFDB0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 */

__int64 __fastcall sub_18043B234(__int64 a1, __int64 a2)
{
  HICON v4; // rcx

  v4 = *(HICON *)(a2 + 40);
  if ( v4 )
  {
    DestroyIcon(v4);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  sub_1800A6FD0((volatile __int64 *)a2, 0LL);
  sub_1800A6FD0((volatile __int64 *)(a2 + 8), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a2 + 16), 0LL);
  return sub_1800DF218(a1, 0LL, 6u, *(int *)(a2 + 32), *(_QWORD *)(a2 + 24));
}
