/*
 * XREFs of sub_18024FDE0 @ 0x18024FDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024FDE0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16));
    result = 0LL;
    v3 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
