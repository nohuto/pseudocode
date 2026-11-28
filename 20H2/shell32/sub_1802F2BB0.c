/*
 * XREFs of sub_1802F2BB0 @ 0x1802F2BB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F2BB0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 352) && *(_DWORD *)(a1 + 356) && *(_DWORD *)(a1 + 360) != a3 )
  {
    *(_DWORD *)(a1 + 360) = a3;
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  }
  return result;
}
