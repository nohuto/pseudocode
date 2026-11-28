/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e8a28c70af8a97deece4a0f72088676___::Run @ 0x1800DC320
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800976B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e8a28c70af8a97deece4a0f72088676___::Run(
        __int64 a1)
{
  IMultitaskingViewFrame *v1; // rdx
  void (__fastcall *v2)(CMultitaskingViewControllerBase *, IMultitaskingViewFrame *); // rax
  CMultitaskingViewControllerBase *v3; // rcx

  v1 = *(IMultitaskingViewFrame **)(a1 + 16);
  v2 = *(void (__fastcall **)(CMultitaskingViewControllerBase *, IMultitaskingViewFrame *))(**(_QWORD **)(a1 + 24) + 48LL);
  v3 = *(CMultitaskingViewControllerBase **)(a1 + 24);
  if ( v2 == CMultitaskingViewControllerBase::OnDisplayChange )
    CMultitaskingViewControllerBase::OnDisplayChange(v3, v1);
  else
    v2(v3, v1);
}
