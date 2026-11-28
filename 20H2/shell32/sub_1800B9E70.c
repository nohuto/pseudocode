/*
 * XREFs of sub_1800B9E70 @ 0x1800B9E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B9E70(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edi

  v4 = *(_QWORD *)(a1 + 32);
  v5 = -2147467259;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 16), a2);
  }
  return (unsigned int)v5;
}
