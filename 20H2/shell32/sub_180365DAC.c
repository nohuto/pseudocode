/*
 * XREFs of sub_180365DAC @ 0x180365DAC
 * Callers:
 *     sub_180360AD0 @ 0x180360AD0 (sub_180360AD0.c)
 *     sub_1803627B0 @ 0x1803627B0 (sub_1803627B0.c)
 *     sub_180362870 @ 0x180362870 (sub_180362870.c)
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180365DAC(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // rax
  int *v5; // rcx
  int v6; // r9d

  *a3 = 0LL;
  v3 = 0LL;
  if ( a2 >= 0 )
  {
    v5 = *(int **)(a1 + 96);
    v6 = v5 ? *v5 : 0;
    if ( a2 < v6 )
    {
      if ( v5 )
        v3 = sub_1800A7B40(v5, a2);
      *a3 = v3;
    }
  }
  return v3 == 0 ? 0x80070057 : 0;
}
