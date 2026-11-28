/*
 * XREFs of sub_1801BFB80 @ 0x1801BFB80
 * Callers:
 *     sub_18012DBA0 @ 0x18012DBA0 (sub_18012DBA0.c)
 *     sub_18012DBB0 @ 0x18012DBB0 (sub_18012DBB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BFB80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
  return v1;
}
