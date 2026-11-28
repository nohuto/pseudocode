/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A5AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        CSourceViewSizePreference *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v5; // rax
  __int64 v8; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v9; // rax
  unsigned int Service; // ebx
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority;
  if ( !v5 )
    return (*(unsigned __int64 (__fastcall **)(HWND__ **, const _GUID *, void **))this[-1]._hwnd)(
             &this[-1]._hwnd,
             riid,
             ppvObj);
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority;
  if ( v8 )
  {
    v9 = CWRLObjectWithGITSite::SiteUnk((CSourceViewSizePreference *)((char *)this - 40), &result);
    Service = IUnknown_QueryService(v9->ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  }
  else
  {
    return (*(unsigned __int64 (__fastcall **)(HWND__ **, const _GUID *, void **))this[-1]._hwnd)(
             &this[-1]._hwnd,
             riid,
             ppvObj);
  }
  return Service;
}
