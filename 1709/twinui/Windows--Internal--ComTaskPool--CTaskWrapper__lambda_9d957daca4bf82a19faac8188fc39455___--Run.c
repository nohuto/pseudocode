/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___::Run @ 0x1800D3E10
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800976B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___::Run(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  IMultitaskingViewFrame *v3; // rdx
  void (__fastcall *v4)(CAltTabViewController *, IMultitaskingViewFrame *, unsigned int, ModifierKeys); // rax
  CAltTabViewController *v5; // rcx

  v1 = *(unsigned int *)(a1 + 36);
  v2 = *(unsigned int *)(a1 + 32);
  v3 = *(IMultitaskingViewFrame **)(a1 + 16);
  v4 = *(void (__fastcall **)(CAltTabViewController *, IMultitaskingViewFrame *, unsigned int, ModifierKeys))(**(_QWORD **)(a1 + 24) + 56LL);
  v5 = *(CAltTabViewController **)(a1 + 24);
  if ( v4 == CAltTabViewController::OnKeyUp )
    CAltTabViewController::OnKeyUp(v5, v3, v2, (ModifierKeys)v1);
  else
    v4(v5, v3, v2, (ModifierKeys)v1);
}
