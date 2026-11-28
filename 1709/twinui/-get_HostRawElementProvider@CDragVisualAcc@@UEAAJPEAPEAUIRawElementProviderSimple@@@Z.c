/*
 * XREFs of ?get_HostRawElementProvider@CDragVisualAcc@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18045FDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDragVisualAcc::get_HostRawElementProvider(
        CDragVisualAcc *this,
        IRawElementProviderSimple **ppRetVal)
{
  IDragVisual *pDragVisual; // rcx
  HRESULT result; // eax
  HWND v5; // rax

  *ppRetVal = 0LL;
  pDragVisual = this->_pDragVisual;
  result = -2147220991;
  if ( pDragVisual )
  {
    v5 = pDragVisual->GetWindow(pDragVisual);
    return UiaHostProviderFromHwnd(v5, ppRetVal);
  }
  return result;
}
