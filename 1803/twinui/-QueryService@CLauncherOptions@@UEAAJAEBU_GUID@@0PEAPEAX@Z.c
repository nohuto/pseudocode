/*
 * XREFs of ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E7BD0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UILauncherOptions@System@Windows@@UIWeakReferenceSource@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E0EF8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UILauncherOptions@Syst.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::QueryService(
        CLauncherOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // di
  __int64 v8; // rax
  const GUID *v9; // rcx
  void *v10; // r9
  int Service; // ebx
  char *v12; // rbx
  IUnknown *punk[4]; // [rsp+28h] [rbp-20h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v7 = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v12 = (char *)this - 40;
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v12 + 32LL))(
      v12,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
  }
  else
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a4 = v10;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      Service = 0;
    }
    else
    {
      Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::System::ILauncherOptions,IWeakReferenceSource,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)v10,
                  a3);
      if ( Service >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  return (unsigned int)Service;
}
