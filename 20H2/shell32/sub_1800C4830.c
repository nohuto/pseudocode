/*
 * XREFs of sub_1800C4830 @ 0x1800C4830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011D88C @ 0x18011D88C (sub_18011D88C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C4830(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = sub_18011D88C(a1 + 12);
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 20) & 6) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return v3;
}
