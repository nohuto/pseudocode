/*
 * XREFs of ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800515F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

HRESULT __fastcall CNonLockingImmersiveMonitor::QueryService(
        CNonLockingImmersiveMonitor *this,
        _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // zf
  _GUID *v8; // rax
  IImmersiveMonitorInternal *ptr; // rcx
  _GUID guidServiceToQuery; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v5 )
    return QISearch(this, `CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, riid, ppvObj);
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.Revision )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.SubAuthority;
  v7 = v6 == 0;
  v8 = &GUID_880b26f8_9197_43d0_8045_8702d0d72000;
  ptr = this->_spMonitor.ptr_;
  if ( !v7 )
    v8 = guidService;
  guidServiceToQuery = *v8;
  return IUnknown_QueryService(ptr, &guidServiceToQuery, riid, ppvObj);
}
