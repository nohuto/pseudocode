/*
 * XREFs of ?QueryService@ApplicationIdentityInfo@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801914D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18018E1B4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_18018E1B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::QueryService(
        ApplicationIdentityInfo *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v7; // rax
  HRESULT v8; // eax
  unsigned int Service; // ebx
  Microsoft::WRL::Wrappers::HString *p_m_aumid; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v13 = -2LL;
  v7 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1 )
    v7 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data4;
  if ( v7 )
  {
    p_m_aumid = &this[-1].m_aumid;
    v12.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))p_m_aumid->hstr_
     + 4))(
      p_m_aumid,
      &GUID_00000000_0000_0000_c000_000000000046,
      &v12);
    Service = IUnknown_QueryService(v12.ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>(
           (ApplicationIdentityInfo *)((char *)this - 40),
           riid,
           ppvObj);
    Service = v8;
    if ( v8 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(retaddr, 0xC6u, "shell\\twinui\\centennial\\centennialactivation.cpp", v8);
  }
  return Service;
}
