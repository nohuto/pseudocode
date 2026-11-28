/*
 * XREFs of sub_18053A350 @ 0x18053A350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053A350(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 96);
  result = 2147500037LL;
  if ( v5 )
  {
    *a2 = *(_DWORD *)(v5 + 48);
    result = 0LL;
    if ( a5 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 96) + 208LL))(
               *(_QWORD *)(a1 + 96),
               a3,
               a4);
  }
  return result;
}
