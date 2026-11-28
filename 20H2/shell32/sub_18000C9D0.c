/*
 * XREFs of sub_18000C9D0 @ 0x18000C9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CA50 @ 0x18000CA50 (sub_18000CA50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000C9D0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v9; // rcx
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    v9 = *(_QWORD *)(v6 + 184);
    if ( v9 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) == 1 )
        return 2147500036LL;
    }
  }
  result = sub_18000CA50(a1, 0LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 40LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4);
  return result;
}
