/*
 * XREFs of sub_1804226C4 @ 0x1804226C4
 * Callers:
 *     sub_180422090 @ 0x180422090 (sub_180422090.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 */

__int64 __fastcall sub_1804226C4(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rcx

  v5 = *(void **)(a1 + 232);
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  return sub_180422254(a1, a2, a3, 1u);
}
