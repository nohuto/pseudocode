/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1801D9130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::OverrideInvocation(CEdgeUiManager *this, struct IEdgeUiInvocationProvider *a2)
{
  struct IEdgeUiInvocationProvider *v4; // rcx

  v4 = (struct IEdgeUiInvocationProvider *)*((_QWORD *)this + 53);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IEdgeUiInvocationProvider *)*((_QWORD *)this + 53);
    }
    *((_QWORD *)this + 53) = a2;
    if ( v4 )
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
