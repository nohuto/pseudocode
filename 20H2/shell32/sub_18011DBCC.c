/*
 * XREFs of sub_18011DBCC @ 0x18011DBCC
 * Callers:
 *     sub_1801EE150 @ 0x1801EE150 (sub_1801EE150.c)
 *     sub_1801EE364 @ 0x1801EE364 (sub_1801EE364.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18011DBCC(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
