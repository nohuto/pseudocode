/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___ @ 0x1800BDEE8
 * Callers:
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801961B0 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003EEFC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_49cea5bab90c9e66bc02d6d54d71479b___ @ 0x1800BDE5C (Windows--Internal--ComTaskPool--QueueTask__lambda_49cea5bab90c9e66bc02d6d54d71479b___.c)
 *     _lambda_49cea5bab90c9e66bc02d6d54d71479b_::__lambda_49cea5bab90c9e66bc02d6d54d71479b_ @ 0x1800BE04C (_lambda_49cea5bab90c9e66bc02d6d54d71479b_--__lambda_49cea5bab90c9e66bc02d6d54d71479b_.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v18; // [rsp+88h] [rbp+28h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v19 = 0LL;
  v3 = *a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v19);
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64))(v3 + 24))(
         a2,
         0LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 283LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 286LL;
    goto LABEL_5;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 232))(a2, &v18);
  v7 = v9;
  if ( v9 >= 0 )
  {
    CWRLObjectWithGITSite::SiteUnk(a1, &v12);
    v14[1] = v13;
    v15 = v18;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v16 = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_49cea5bab90c9e66bc02d6d54d71479b___(v10, v14);
    lambda_49cea5bab90c9e66bc02d6d54d71479b_::__lambda_49cea5bab90c9e66bc02d6d54d71479b_(v14);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v7;
}
