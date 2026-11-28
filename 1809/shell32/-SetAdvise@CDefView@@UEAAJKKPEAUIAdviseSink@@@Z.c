/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18009C600
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x18009C6B4 (-_PropagateOnViewChange@CDefView@@AEAAXKJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetAdvise(CDefView *this, int a2, int a3, struct IAdviseSink *a4)
{
  struct IAdviseSink **v7; // rsi
  struct IAdviseSink *v8; // rax

  if ( a2 != 1 )
    return 2147745899LL;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return 2147942487LL;
  v7 = (struct IAdviseSink **)((char *)this + 904);
  v8 = (struct IAdviseSink *)*((_QWORD *)this + 113);
  if ( a4 != v8 )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 113);
    *v7 = a4;
    v8 = a4;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
      v8 = *v7;
    }
  }
  if ( v8 )
  {
    *((_DWORD *)this + 228) = 1;
    *((_DWORD *)this + 229) = a3;
    if ( (a3 & 2) != 0 )
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 80), 1u, a3);
  }
  else
  {
    *((_DWORD *)this + 229) = 0;
    *((_DWORD *)this + 228) = 0;
  }
  return 0LL;
}
