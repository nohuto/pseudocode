/*
 * XREFs of sub_1803DCF80 @ 0x1803DCF80
 * Callers:
 *     sub_1801354D0 @ 0x1801354D0 (sub_1801354D0.c)
 *     sub_1801354E0 @ 0x1801354E0 (sub_1801354E0.c)
 *     sub_1803DD1A0 @ 0x1803DD1A0 (sub_1803DD1A0.c)
 * Callees:
 *     sub_18011D88C @ 0x18011D88C (sub_18011D88C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DCF80(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = sub_18011D88C((volatile signed __int32 *)(a1 + 52));
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 72) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return v3;
}
