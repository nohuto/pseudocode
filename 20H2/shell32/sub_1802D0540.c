/*
 * XREFs of sub_1802D0540 @ 0x1802D0540
 * Callers:
 *     sub_1802CF300 @ 0x1802CF300 (sub_1802CF300.c)
 *     sub_1802CFD50 @ 0x1802CFD50 (sub_1802CFD50.c)
 * Callees:
 *     sub_18000C7C4 @ 0x18000C7C4 (sub_18000C7C4.c)
 *     sub_18045ABA0 @ 0x18045ABA0 (sub_18045ABA0.c)
 */

__int64 __fastcall sub_1802D0540(__int64 a1, __int64 a2, IID *a3)
{
  __int64 result; // rax
  unsigned int v7; // eax
  IID v8; // xmm0

  *a3 = stru_180602260;
  result = sub_18000C7C4(a1);
  if ( (int)result >= 0 )
  {
    v7 = sub_18045ABA0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 8), a2);
    if ( v7 == -1 )
    {
      return 2147500037LL;
    }
    else
    {
      v8 = *(IID *)(104LL * v7 + *(_QWORD *)(a1 + 16) + 16);
      result = 0LL;
      *a3 = v8;
    }
  }
  return result;
}
