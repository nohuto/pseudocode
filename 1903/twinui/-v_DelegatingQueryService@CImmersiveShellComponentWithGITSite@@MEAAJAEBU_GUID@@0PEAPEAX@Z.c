/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800233D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithGITSite *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  unsigned int Service; // ebx
  IUnknown *v8; // rcx
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  punk[1] = (IUnknown *)-2LL;
  punk[0] = 0LL;
  (*(void (__fastcall **)(CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *, GUID *, IUnknown **))&this[-1]._rgPublish._parray[1].guidService.Data1)(
    &this[-1]._rgPublish,
    &GUID_00000000_0000_0000_c000_000000000046,
    punk);
  Service = IUnknown_QueryService(punk[0], guidService, riid, ppvObj);
  v8 = punk[0];
  if ( punk[0] )
  {
    punk[0] = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown_vtbl *))v8->Release)(v8, v8->__vftable);
  }
  return Service;
}
