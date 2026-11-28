/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015CEF4
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180158260 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A6FFC (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18013EBD4 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___ @ 0x1801507A0 (Windows--Internal--COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows--Inte.c)
 *     ?GetParentHWND@CCachedLaunchUriRequest@@QEBAPEAUHWND__@@XZ @ 0x18015A550 (-GetParentHWND@CCachedLaunchUriRequest@@QEBAPEAUHWND__@@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x18015BF4C (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18015BFDC (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(
        CCachedLaunchUriRequest *this,
        enum PROCESS_UICONTEXT *a2)
{
  __int64 *v2; // rdi
  RTL_SRWLOCK *v3; // rbx
  signed __int64 v4; // rax
  int CallingProcessType; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD v15[4]; // [rsp+20h] [rbp-A8h] BYREF
  signed __int64 v16; // [rsp+30h] [rbp-98h]
  signed __int64 i; // [rsp+38h] [rbp-90h]
  PVOID ParentHWND; // [rsp+40h] [rbp-88h] BYREF
  int v19; // [rsp+48h] [rbp-80h]
  __int128 v20; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v21[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v22; // [rsp+70h] [rbp-58h]
  __int64 v23; // [rsp+78h] [rbp-50h] BYREF
  int v24; // [rsp+80h] [rbp-48h]
  __int64 v25[8]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v27; // [rsp+E0h] [rbp+18h] BYREF
  CCachedLaunchUriRequest *v28; // [rsp+E8h] [rbp+20h] BYREF

  v25[1] = -2LL;
  v2 = (__int64 *)a2;
  v3 = (RTL_SRWLOCK *)this;
  *(_QWORD *)a2 = 0LL;
  v28 = this;
  if ( this )
  {
    v25[2] = (__int64)this + 72;
    v4 = *((_QWORD *)this + 9);
    v16 = v4;
    v25[3] = v4;
    for ( i = v4; ; i = v4 )
    {
      a2 = (enum PROCESS_UICONTEXT *)v4;
      if ( v4 < 0 )
        break;
      if ( (_DWORD)v4 == 0x7FFFFFFF )
        goto LABEL_8;
      v25[4] = v4 + 1;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v4 + 1, v4);
      v25[5] = v4;
      if ( (enum PROCESS_UICONTEXT *)v4 == a2 )
        goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)v4);
  }
LABEL_8:
  v27 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v27, a2);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29E,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x2C7,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    return CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor_0(v12, v11, v13, v14);
  }
  ParentHWND = CCachedLaunchUriRequest::GetParentHWND(v3);
  v19 = 7;
  v20 = 0LL;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v21,
    (const struct Windows::Internal::AsyncWindowOperation *)&ParentHWND);
  v24 = v27;
  v25[0] = (__int64)v28;
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(v25);
  v15[0] = 1;
  v15[1] = 128;
  v15[2] = 0;
  v6 = (__int64)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v25[6] = v6;
  if ( v6 )
    v6 = Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___(
           v6,
           v21);
  LODWORD(v3) = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
                  (__int64)v15,
                  v2,
                  1,
                  v6);
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  v7 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = retaddr;
  if ( (int)v3 < 0 )
    goto LABEL_18;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20 + 1);
  v9 = v20;
  if ( (_QWORD)v20 )
  {
    *(_QWORD *)&v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease((__int64 *)&v28);
  return 0LL;
}
