/*
 * XREFs of _lambda_7c311ff2227e30a086b302babc2c1d57_::operator() @ 0x1800BBFE4
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800C2490 (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x1800B9E54 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerIntero.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x1800BBBD0 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_7c311ff2227e30a086b302babc2c1d57_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // eax
  int v4; // esi
  int v5; // eax
  int v7; // eax
  int v8; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rbx
  __int64 *v10; // rax
  const char *v11; // r9
  int v12; // eax
  HostedApplication *v13; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // [rsp+28h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16[2]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v17; // [rsp+48h] [rbp-30h]
  char v18; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v20; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v16[1] = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  v17 = *(_QWORD **)a1;
  v2 = v17;
  v18 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v2 + 48LL))(*v2, &v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1280LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
LABEL_3:
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 336LL))(*v17, 0LL);
LABEL_4:
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1276LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    return (unsigned int)v4;
  }
  v22 = v21;
  v23 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         *(_QWORD **)a1,
         (__int64)&v23);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1290LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 336LL))(*v2, 0LL);
    goto LABEL_4;
  }
  v20 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v23 + 80LL))(
         v23,
         L"HAEM_ParentBridgeWindow",
         &v20);
  if ( v4 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_3;
  }
  v14 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v20;
  v13 = 0LL;
  SRWLock = *(PSRWLOCK *)(*(_QWORD *)(a1 + 8) + 272LL);
  v16[0] = **(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
         &v13,
         v16,
         (struct IPrivilegedWindowOwnershipOperations **)&SRWLock,
         (__int64 *)&v14);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1299LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    goto LABEL_9;
  }
  v9 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(*(_QWORD *)(a1 + 8) + 248LL);
  v16[0] = v9;
  SRWLock = (PSRWLOCK)v9;
  AcquireSRWLockExclusive((PSRWLOCK)v9);
  v14 = v9;
  try
  {
    v10 = std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::operator[](
            (_QWORD *)(*(_QWORD *)(a1 + 8) + 256LL),
            (__int64)&v22);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v10, (__int64 *)&v13);
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x51B,
            (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v11);
    if ( v16[0] )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 336LL))(*v17, 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1276LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    return v22;
  }
  if ( v9 )
    ReleaseSRWLockExclusive((PSRWLOCK)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return 0LL;
}
