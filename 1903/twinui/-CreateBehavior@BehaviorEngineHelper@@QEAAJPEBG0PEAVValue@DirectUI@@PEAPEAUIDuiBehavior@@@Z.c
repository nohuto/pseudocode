/*
 * XREFs of ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x1803A47CC
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A4C80 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1803912F0 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

HRESULT __fastcall BehaviorEngineHelper::CreateBehavior(
        BehaviorEngineHelper *this,
        const wchar_t *ppBehavior,
        const wchar_t *pwzNamespace,
        DirectUI::Value *pwzName,
        IDuiBehavior **a5)
{
  HRESULT result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return this->m_pde->CreateBehavior(this->m_pde, L"PVL", L"AnimationTrap", 0LL, a5);
  return result;
}
