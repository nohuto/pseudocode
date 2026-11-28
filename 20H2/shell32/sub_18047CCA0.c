/*
 * XREFs of sub_18047CCA0 @ 0x18047CCA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047CCA0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48), a2);
  }
  return result;
}
