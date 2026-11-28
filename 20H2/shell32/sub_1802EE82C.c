/*
 * XREFs of sub_1802EE82C @ 0x1802EE82C
 * Callers:
 *     sub_1802EEC70 @ 0x1802EEC70 (sub_1802EEC70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EE82C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805B86D8;
  *(_QWORD *)(a1 + 16) = off_1805B87E8;
  *(_QWORD *)(a1 + 24) = off_1805B1D38;
  *(_QWORD *)(a1 + 32) = off_1805B1D00;
  *(_QWORD *)(a1 + 56) = off_1805B8538;
  *(_QWORD *)(a1 + 64) = off_1805B8568;
  *(_QWORD *)(a1 + 72) = off_1805B8620;
  *(_DWORD *)(a1 + 196) = 1000;
  v2 = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_1802EE784(a1);
}
