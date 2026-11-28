/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x180131730
 * Callers:
 *     _lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator() @ 0x1801342E0 (_lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0HostedApplication@@QEAA@XZ @ 0x1801326BC (--0HostedApplication@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z @ 0x1801351FC (-Attach@-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180135360 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@U.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180137D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHo_ea_180137D30.c)
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180137E70 (-RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
        IHostedApplication **result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        IPrivilegedWindowOwnershipOperations **<args_1>,
        HWND__ **<args_2>)
{
  HostedApplication *v8; // rax
  int CanCastTo; // edi
  HostedApplication *v10; // rax
  HWND__ *v11; // rax
  HostedApplication *ptr; // rbx
  IPrivilegedWindowOwnershipOperations *v13; // r8
  HostedApplication *v14; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rdx
  HRESULT v16; // eax
  const _GUID *v17; // rcx
  bool *v18; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<HostedApplication> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (HostedApplication *)operator new(0x50uLL, &std::nothrow);
  if ( v8 )
  {
    HostedApplication::HostedApplication(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<HostedApplication>::Attach(&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v13 = *<args_1>;
    v14 = object.ptr_;
    v15 = *<args_0>;
    object.ptr_->m_parentWindow = v11;
    v16 = HostedApplication::RuntimeClassInitialize(v14, v15, v13);
    CanCastTo = v16;
    if ( v16 >= 0 )
      CanCastTo = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x58Du,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v16);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = ptr;
        ptr->AddRef(ptr);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::CanCastTo(
                      ptr,
                      v17,
                      (void **)result,
                      v18);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
