/*
 * XREFs of ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180382AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18036B4D0 (-QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePickerController::QueryService(
        CFilePickerController *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  __int64 v6; // rax
  __int64 result; // rax

  *ppv = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IFilePickerInternal.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IFilePickerInternal.Data1 )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IFilePickerInternal.Data4;
  if ( v6 )
    return CPickerController::QueryService((CPickerController *)this, guidService, riid, ppv);
  result = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IDCompositionDesktopDevice> *, const _GUID *, void **))this[-1].m_hostDCompDevice.ptr_->__vftable)(
             &this[-1].m_hostDCompDevice,
             riid,
             ppv);
  if ( (int)result < 0 )
    return CPickerController::QueryService((CPickerController *)this, guidService, riid, ppv);
  return result;
}
