/*
 * XREFs of sub_1802F3FE0 @ 0x1802F3FE0
 * Callers:
 *     sub_1802F72F0 @ 0x1802F72F0 (sub_1802F72F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F3FE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1805B95C0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = a3;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
