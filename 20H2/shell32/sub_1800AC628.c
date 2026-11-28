/*
 * XREFs of sub_1800AC628 @ 0x1800AC628
 * Callers:
 *     sub_1800AC160 @ 0x1800AC160 (sub_1800AC160.c)
 *     sub_1800AC22C @ 0x1800AC22C (sub_1800AC22C.c)
 *     sub_18054A4C0 @ 0x18054A4C0 (sub_18054A4C0.c)
 *     sub_18054B8D0 @ 0x18054B8D0 (sub_18054B8D0.c)
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_180550520 @ 0x180550520 (sub_180550520.c)
 *     sub_180551600 @ 0x180551600 (sub_180551600.c)
 *     sub_180552EA0 @ 0x180552EA0 (sub_180552EA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AC628(__int64 *a1)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a1[2] )
  {
    v2 = *a1;
    *((_DWORD *)a1 + 30) |= 0x100u;
    result = (*(__int64 (**)(void))(v2 + 144))();
    *((_DWORD *)a1 + 30) &= ~0x100u;
  }
  return result;
}
