/*
 * XREFs of ?QueryService@CDataTransferBrokerCallbacks@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803B9CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::QueryService(
        CDataTransferBrokerCallbacks *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax

  *ppv = 0LL;
  v4 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_TouchViewController.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_TouchViewController.Revision )
    v4 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_TouchViewController.SubAuthority;
  if ( v4 )
    return 2147500033LL;
  else
    return (*(__int64 (__fastcall **)(CQuickSharingTargetList *, const _GUID *, void **))this[-1]._targetShortcutList._rgQuickLinks._parray)(
             &this[-1]._targetShortcutList,
             riid,
             ppv);
}
