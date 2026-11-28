/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x1800B9D6C
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800BEE70 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0HostedApplication@@QEAA@XZ @ 0x1800BB2F8 (--0HostedApplication@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z @ 0x1800BDDA0 (-Attach@-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BDEF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@U.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C0AA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHo_ea_1800C0AA0.c)
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x1800C0CFC (-RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3)
{
  HostedApplication *v6; // rax
  int CanCastTo; // edi
  HostedApplication *v8; // rax
  struct IPrivilegedWindowOwnershipOperations *v9; // r8
  HostedApplication *v10; // rbx
  __int64 v11; // rcx
  HostedApplication *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (HostedApplication *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = HostedApplication::HostedApplication(v6);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<HostedApplication>::Attach(&v13, v8);
    v9 = *a3;
    v10 = v13;
    CanCastTo = HostedApplication::RuntimeClassInitialize(v13, *a2, v9);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v10;
        (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)v10 + 8LL))(v10);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::CanCastTo(
                      v10,
                      v11,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
