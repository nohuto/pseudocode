/*
 * XREFs of ?QueryService@ApplicationIdentityInfo@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801902E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18018CFE4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_18018CFE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::QueryService(
        ApplicationIdentityInfo *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned __int32 Service; // ebx
  char *v11; // rbx
  IUnknown *punk[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  punk[1] = (IUnknown *)-2LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data4;
  if ( v7 )
  {
    v11 = (char *)this - 40;
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
      v11,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  }
  else
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>(
           (__int64)this - 40,
           a3,
           a4);
    Service = v8;
    if ( v8 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC5,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v8);
  }
  return Service;
}
