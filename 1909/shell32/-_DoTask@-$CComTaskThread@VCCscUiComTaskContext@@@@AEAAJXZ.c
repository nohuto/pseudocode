/*
 * XREFs of ?_DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x1801F0DCC
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x1801F39C0 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_DoTask(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebp
  int v4; // ebx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 56);
  v3 = -2147164120;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
  if ( v4 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1) )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 56));
  result = v3;
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL) = v3;
  return result;
}
