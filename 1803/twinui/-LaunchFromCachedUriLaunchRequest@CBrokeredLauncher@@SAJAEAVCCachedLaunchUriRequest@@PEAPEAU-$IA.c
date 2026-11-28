/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1800E6178
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1800E1D90 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1800C6CA8 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1800DA1F0 (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncStagedLambda__lambda_41f9e62f9be3f2.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E5760 (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E57A4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1803CC530 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(__int64 a1, enum PROCESS_UICONTEXT *a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // r10
  signed __int64 v6; // r11
  int CallingProcessType; // eax
  _DWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _DWORD v19[4]; // [rsp+20h] [rbp-B8h] BYREF
  signed __int64 v20; // [rsp+30h] [rbp-A8h]
  signed __int64 v21; // [rsp+38h] [rbp-A0h]
  __int64 v22; // [rsp+40h] [rbp-98h] BYREF
  int v23; // [rsp+48h] [rbp-90h]
  __int128 v24; // [rsp+50h] [rbp-88h]
  _BYTE v25[16]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v26; // [rsp+70h] [rbp-68h]
  __int64 v27; // [rsp+78h] [rbp-60h]
  int v28; // [rsp+80h] [rbp-58h]
  __int64 v29[10]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v31; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+F8h] [rbp+20h] BYREF

  v29[1] = -2LL;
  v2 = (__int64 *)a2;
  v3 = a1;
  *(_QWORD *)a2 = 0LL;
  v32 = a1;
  if ( a1 )
  {
    v29[2] = a1 + 72;
    v4 = *(_QWORD *)(a1 + 72);
    v20 = v4;
    v29[3] = v4;
    v21 = v4;
    v5 = v4;
    while ( 1 )
    {
      v6 = v5;
      if ( v4 < 0 )
        break;
      a2 = (enum PROCESS_UICONTEXT *)v4;
      if ( (_DWORD)v4 == 0x7FFFFFFF )
        goto LABEL_8;
      v29[4] = v5 + 1;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v5 + 1, v4);
      v29[5] = v4;
      v5 = v4;
      if ( v4 == v6 )
        goto LABEL_8;
      v21 = v4;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)v4);
  }
LABEL_8:
  v31 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v31, a2);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      490LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
LABEL_20:
    wil::details::in1diag3::Throw_Hr(
      v11,
      530LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    return CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor_0(v16, v15, v17, v18);
  }
  v22 = *(_QWORD *)(v3 + 136);
  v23 = 7;
  v24 = 0LL;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v25,
    (const struct Windows::Internal::AsyncWindowOperation *)&v22);
  v28 = v31;
  v29[0] = v32;
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(v29);
  v19[0] = 1;
  v19[1] = 128;
  v19[2] = 0;
  v8 = Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___((struct Windows::Internal::AsyncWindowOperation *)v25);
  LODWORD(v3) = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
                  (__int64)v19,
                  v2,
                  1u,
                  (__int64)v8);
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(v29);
  v9 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = retaddr;
  if ( (int)v3 < 0 )
    goto LABEL_20;
  v12 = *((_QWORD *)&v24 + 1);
  if ( *((_QWORD *)&v24 + 1) )
  {
    *((_QWORD *)&v24 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v24;
  if ( (_QWORD)v24 )
  {
    *(_QWORD *)&v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v32);
  return 0LL;
}
