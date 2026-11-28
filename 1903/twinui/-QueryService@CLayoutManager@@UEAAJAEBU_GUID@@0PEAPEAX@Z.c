/*
 * XREFs of ?QueryService@CLayoutManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006ADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::QueryService(
        CLayoutManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v6; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rax
  unsigned int Service; // ebx
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+48h] [rbp+20h] BYREF

  *ppvObj = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ImmersiveLayout.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ImmersiveLayout.Revision )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ImmersiveLayout.SubAuthority;
  if ( v6 )
  {
    v8 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)&this[-1]._dwProfferCookie, &result);
    Service = IUnknown_QueryService(v8->ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  }
  else
  {
    return ((unsigned int (__fastcall *)(CCoSimpleArray<Microsoft::WRL::ComPtr<IBandWorkArea>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBandWorkArea> > > *, const _GUID *, void **))this[-1]._rgWorkAreas._parray->ptr_)(
             &this[-1]._rgWorkAreas,
             riid,
             ppvObj);
  }
  return Service;
}
