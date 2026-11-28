/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18013F4A0
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18013A480 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18011C580 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x180132230 (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncStagedLambda__lambda_41f9e62f9be3f2.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801353A0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?GetParentHWND@CCachedLaunchUriRequest@@QEBAPEAUHWND__@@XZ @ 0x18013C8D0 (-GetParentHWND@CCachedLaunchUriRequest@@QEBAPEAUHWND__@@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x18013E5A8 (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18013E648 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180418150 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(
        CCachedLaunchUriRequest *this,
        enum PROCESS_UICONTEXT *a2)
{
  __int64 *v2; // rdi
  RTL_SRWLOCK *v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // r10
  signed __int64 v6; // r11
  int CallingProcessType; // eax
  _DWORD *v8; // rax
  __int64 v9; // rcx
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _DWORD v17[4]; // [rsp+20h] [rbp-B8h] BYREF
  signed __int64 v18; // [rsp+30h] [rbp-A8h]
  signed __int64 v19; // [rsp+38h] [rbp-A0h]
  PVOID ParentHWND; // [rsp+40h] [rbp-98h] BYREF
  int v21; // [rsp+48h] [rbp-90h]
  __int128 v22; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v24; // [rsp+70h] [rbp-68h]
  __int64 v25; // [rsp+78h] [rbp-60h] BYREF
  int v26; // [rsp+80h] [rbp-58h]
  __int64 v27[10]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v29; // [rsp+F0h] [rbp+18h] BYREF
  CCachedLaunchUriRequest *v30; // [rsp+F8h] [rbp+20h] BYREF

  v27[1] = -2LL;
  v2 = (__int64 *)a2;
  v3 = (RTL_SRWLOCK *)this;
  *(_QWORD *)a2 = 0LL;
  v30 = this;
  if ( this )
  {
    v27[2] = (__int64)this + 72;
    v4 = *((_QWORD *)this + 9);
    v18 = v4;
    v27[3] = v4;
    v19 = v4;
    v5 = v4;
    while ( 1 )
    {
      v6 = v5;
      if ( v4 < 0 )
        break;
      a2 = (enum PROCESS_UICONTEXT *)v4;
      if ( (_DWORD)v4 == 0x7FFFFFFF )
        goto LABEL_8;
      v27[4] = v5 + 1;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v5 + 1, v4);
      v27[5] = v4;
      v5 = v4;
      if ( v4 == v6 )
        goto LABEL_8;
      v19 = v4;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)v4);
  }
LABEL_8:
  v29 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v29, a2);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      570LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
LABEL_16:
    wil::details::in1diag3::Throw_Hr(
      v10,
      610LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    return CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor_0(v14, v13, v15, v16);
  }
  ParentHWND = CCachedLaunchUriRequest::GetParentHWND(v3);
  v21 = 7;
  v22 = 0LL;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v23,
    (const struct Windows::Internal::AsyncWindowOperation *)&ParentHWND);
  v26 = v29;
  v27[0] = (__int64)v30;
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(v27);
  v17[0] = 1;
  v17[1] = 128;
  v17[2] = 0;
  v8 = Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___((struct Windows::Internal::AsyncWindowOperation *)v23);
  LODWORD(v3) = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
                  (__int64)v17,
                  v2,
                  1u,
                  (__int64)v8);
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(v27);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v25);
  v9 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = retaddr;
  if ( (int)v3 < 0 )
    goto LABEL_16;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v22 + 1);
  v11 = v22;
  if ( (_QWORD)v22 )
  {
    *(_QWORD *)&v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease((__int64 *)&v30);
  return 0LL;
}
