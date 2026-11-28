/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007D520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18007D3B0 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007FC98 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::OnApplicationViewChanged(
        CCompatibilityPolicyManager *this,
        IApplicationView *pView,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *pEventArgs)
{
  int v6; // r8d
  __int64 v7; // r8
  HRESULT updated; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  APPLICATION_VIEW_COMPATIBILITY_POLICY policy; // [rsp+40h] [rbp+18h] BYREF

  v6 = change - 10;
  if ( v6 && (v7 = (unsigned int)(v6 - 3), (_DWORD)v7) )
  {
    if ( (_DWORD)v7 != 1 )
      return 0LL;
    v10 = ((__int64 (__fastcall *)(IApplicationView *, APPLICATION_VIEW_COMPATIBILITY_POLICY *, __int64, IUnknown *))pView->GetCompatibilityPolicyType)(
            pView,
            &policy,
            v7,
            pEventArgs);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x6Cu, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v10);
      return v11;
    }
    updated = CCompatibilityPolicyManager::_NotifyPolicyChange(
                (CCompatibilityPolicyManager *)((char *)this - 144),
                pView,
                policy);
    if ( updated >= 0 )
      return 0LL;
    v12 = 109;
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                (CCompatibilityPolicyManager *)((char *)this - 144),
                pView);
    if ( updated >= 0 )
      return 0LL;
    v12 = 100;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", updated);
  return (unsigned int)updated;
}
