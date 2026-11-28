/*
 * XREFs of sub_18055BBC4 @ 0x18055BBC4
 * Callers:
 *     sub_18055BCC4 @ 0x18055BCC4 (sub_18055BCC4.c)
 *     sub_18055BF80 @ 0x18055BF80 (sub_18055BF80.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18055BBC4(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805ABE60;
  a1[1] = off_1805ABD88;
  a1[2] = off_1805ABDC0;
  a1[3] = off_1805ABE00;
  a1[4] = &off_18058F298;
  v2 = a1[11];
  if ( v2 )
  {
    a1[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001D3AC(a1 + 10);
  return sub_18001D3AC(a1 + 7);
}
