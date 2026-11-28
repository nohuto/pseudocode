/*
 * XREFs of sub_18010503C @ 0x18010503C
 * Callers:
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 *     sub_1800F400C @ 0x1800F400C (sub_1800F400C.c)
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010503C(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 280);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(
             v1,
             L"FolderBandModuleInner",
             0LL,
             1LL);
  return result;
}
