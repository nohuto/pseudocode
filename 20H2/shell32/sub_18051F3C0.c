/*
 * XREFs of sub_18051F3C0 @ 0x18051F3C0
 * Callers:
 *     sub_18051EF98 @ 0x18051EF98 (sub_18051EF98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F3C0(__int64 (__fastcall ***a1)(_QWORD, _QWORD, _QWORD), _OWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  result = (**a1)(a1, &stru_1805F3690, a2);
  if ( (int)result < 0 )
  {
    result = (**a1)(a1, &unk_18060F868, a2 + 1);
    if ( (int)result < 0 )
      return (**a1)(a1, &stru_1805FFB48, a2 + 2);
  }
  return result;
}
