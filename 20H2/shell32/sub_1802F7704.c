/*
 * XREFs of sub_1802F7704 @ 0x1802F7704
 * Callers:
 *     sub_1802F7930 @ 0x1802F7930 (sub_1802F7930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 */

__int64 __fastcall sub_1802F7704(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_QWORD *)a1 = off_1805B9698;
  *(_QWORD *)(a1 + 8) = off_1805B96C8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
  result = sub_1802F95F0(*(_QWORD *)(a1 + 32));
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
