/*
 * XREFs of ?QueryService@ApplicationIdentityInfo@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18011BAE8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_18011BAE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::QueryService(
        ApplicationIdentityInfo *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rsi
  __int64 v8; // rax
  int v9; // eax
  unsigned __int32 Service; // ebx
  IUnknown *punk[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  punk[1] = (IUnknown *)-2LL;
  v7 = (char *)this - 40;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_168eb462_775f_42ae_9111_d714b2306c2e.Data4;
  if ( v8 )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v7 + 32LL))(
      v7,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  }
  else
  {
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>(
           (__int64)this - 40,
           a3,
           a4);
    Service = v9;
    if ( v9 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v9);
  }
  return Service;
}
