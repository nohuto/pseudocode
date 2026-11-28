/*
 * XREFs of sub_1802B2CF0 @ 0x1802B2CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B2CF0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx

  v5 = -2147467259;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 24) + 152LL))(
          *(_QWORD *)(a1 + 24),
          &unk_18064FCA0,
          a2)
    && !(*(unsigned int (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 24) + 152LL))(
          *(_QWORD *)(a1 + 24),
          &unk_18064FCB8,
          a3) )
  {
    return 0;
  }
  return v5;
}
