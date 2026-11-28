/*
 * XREFs of sub_180087DA4 @ 0x180087DA4
 * Callers:
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 *     sub_1800BC334 @ 0x1800BC334 (sub_1800BC334.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180087DA4(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a2;
  if ( a2 )
    result = IUnknown_Exec(*(_QWORD *)(a1 + 536), 0LL, 22LL);
  v4 = *(_QWORD *)(a1 + 840);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
  return result;
}
