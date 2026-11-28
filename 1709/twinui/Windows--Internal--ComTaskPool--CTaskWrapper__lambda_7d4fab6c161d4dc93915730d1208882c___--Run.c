/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___::Run @ 0x1800DC5A0
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800976B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___::Run(
        __int64 a1)
{
  IMultitaskingViewHost *v1; // rdx
  HRESULT (__fastcall *v2)(CMultitaskingViewManager *, IMultitaskingViewHost *); // rax
  CMultitaskingViewManager *v3; // rcx

  v1 = *(IMultitaskingViewHost **)(a1 + 24);
  v2 = *(HRESULT (__fastcall **)(CMultitaskingViewManager *, IMultitaskingViewHost *))(**(_QWORD **)(a1 + 16) + 24LL);
  v3 = *(CMultitaskingViewManager **)(a1 + 16);
  if ( v2 == CMultitaskingViewManager::ViewDismissed )
    return CMultitaskingViewManager::ViewDismissed(v3, v1);
  else
    return v2(v3, v1);
}
