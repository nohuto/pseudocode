/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005E020
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D510 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D9A0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005E4E0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithGITSite *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  CWRLObjectWithGITSite *v7; // rcx
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned int Service; // ebx
  void *v10; // rcx
  void *ppvSite[3]; // [rsp+20h] [rbp-18h] BYREF

  ppvSite[1] = (void *)-2LL;
  v7 = (CImmersiveShellComponentWithGITSite *)((char *)this - 40);
  ppvSite[0] = 0LL;
  GetSite = v7->GetSite;
  if ( (char *)GetSite == (char *)CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v7, &GUID_00000000_0000_0000_c000_000000000046, ppvSite);
  else
    GetSite(v7, &GUID_00000000_0000_0000_c000_000000000046, ppvSite);
  Service = IUnknown_QueryService((IUnknown *)ppvSite[0], guidService, riid, ppvObj);
  v10 = ppvSite[0];
  if ( ppvSite[0] )
  {
    ppvSite[0] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return Service;
}
