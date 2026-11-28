/*
 * XREFs of ??R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ @ 0x180171240
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_61f6224c0980ca8388a5a985b192704f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180171F60 (-Run@-$CTaskWrapper@V_lambda_61f6224c0980ca8388a5a985b192704f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000FFD8 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053EEC (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180120290 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180170B4C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180170EA8 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180171078 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803E2EF0 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803E2F98 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803E2FF8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1803E35A0 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_61f6224c0980ca8388a5a985b192704f_::operator()(CMarshaledInterface *this)
{
  char *v2; // rsi
  _DWORD *v3; // r8
  int v4; // eax
  unsigned int v5; // edx
  const unsigned __int16 *v6; // r8
  int v7; // eax
  int v8; // eax
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  int v11; // edx
  const char *v12; // r9
  int v14; // [rsp+20h] [rbp-178h] BYREF
  __int64 v15; // [rsp+28h] [rbp-170h] BYREF
  IShellItem *psi[2]; // [rsp+30h] [rbp-168h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-158h] BYREF
  __int128 v18; // [rsp+60h] [rbp-138h] BYREF
  __int64 v19; // [rsp+70h] [rbp-128h]
  int v20; // [rsp+78h] [rbp-120h]
  __int64 v21; // [rsp+80h] [rbp-118h]
  __int64 v22; // [rsp+90h] [rbp-108h]
  _BYTE v23[176]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v24[6]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v22 = -2LL;
  v2 = (char *)this + 8;
  v3 = (_DWORD *)*((_QWORD *)this + 7);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v17,
      (CMarshaledInterface *)((char *)this + 8),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v17, 0, sizeof(v17));
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v21 = 0LL;
  }
  try
  {
    psi[0] = 0LL;
    v4 = CMarshaledInterface::Unmarshal<IShellItem>(this, (void **)psi);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v4);
    CExecuteItem::CExecuteItem((CExecuteItem *)v23, psi[0]);
    v7 = CExecuteItem::SetAssociationOverride((CExecuteItem *)v23, v5, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v7);
    v15 = 0LL;
    v14 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v15, &v14);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v8);
    v9 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))((v15 + 40) & -(__int64)(v15 != 0));
    SafeRelease<IShellItemArray>(v24);
    if ( v9 )
      (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, v24);
    v10 = CExecuteItem::Execute((CExecuteItem *)v23);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v10);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v2,
      v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x33,
            (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
            v12);
    if ( v20 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v18);
    wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)v17);
    return (unsigned int)v14;
  }
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v18);
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)v17);
  return 0LL;
}
