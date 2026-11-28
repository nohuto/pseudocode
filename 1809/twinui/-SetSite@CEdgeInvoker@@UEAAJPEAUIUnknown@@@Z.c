/*
 * XREFs of ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18000FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804011D8 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

__int64 __fastcall CEdgeInvoker::SetSite(CEdgeInvoker *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbp
  char v5; // al
  bool v6; // bl

  v2 = (_QWORD *)((char *)this + 16);
  v5 = 1;
  v6 = !*((_QWORD *)this + 2) && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
      CEdgeInvoker::_KillHoverTimer(this);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, a2);
    if ( v6 )
      (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)this + 48LL))(this);
  }
  return 0LL;
}
