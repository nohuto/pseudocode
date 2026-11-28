/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800755C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v7; // rax
  HRESULT result; // eax
  HRESULT v9; // ebx
  IUnknown *v10; // rcx
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  punk[1] = (IUnknown *)-2LL;
  *ppvObj = 0LL;
  v7 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_IImmersiveMonitorService.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_IImmersiveMonitorService.Revision )
    v7 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_IImmersiveMonitorService.SubAuthority;
  if ( !v7 )
    return ((__int64 (__fastcall *)(CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *, const _GUID *, void **))this[-1]._rgPendingNotifications._parray->_spListener.ptr_)(
             &this[-1]._rgPendingNotifications,
             riid,
             ppvObj);
  punk[0] = 0LL;
  (*(void (__fastcall **)(bool *, GUID *, IUnknown **))(*(_QWORD *)&this[-1]._fReadyToReceiveQueries + 32LL))(
    &this[-1]._fReadyToReceiveQueries,
    &GUID_00000000_0000_0000_c000_000000000046,
    punk);
  result = IUnknown_QueryService(punk[0], guidService, riid, ppvObj);
  v9 = result;
  v10 = punk[0];
  if ( punk[0] )
  {
    punk[0] = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown_vtbl *))v10->Release)(v10, v10->__vftable);
    return v9;
  }
  return result;
}
