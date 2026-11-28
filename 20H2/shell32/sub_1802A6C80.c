/*
 * XREFs of sub_1802A6C80 @ 0x1802A6C80
 * Callers:
 *     sub_1802A6C10 @ 0x1802A6C10 (sub_1802A6C10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A6C80(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 0LL;
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
  }
  return result;
}
