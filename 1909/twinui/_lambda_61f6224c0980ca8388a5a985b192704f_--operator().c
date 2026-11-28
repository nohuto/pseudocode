/*
 * XREFs of _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180192FC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___::Run @ 0x180193740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001BF34 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800A46B8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1800A4718 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A47F4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A4820 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180190884 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180192D00 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180192E84 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18041C8D4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_61f6224c0980ca8388a5a985b192704f_::operator()(CMarshaledInterface *this)
{
  struct wil::details::IFailureCallback *v2; // rsi
  _DWORD *v3; // r8
  int v4; // eax
  int v5; // eax
  int v6; // eax
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-178h] BYREF
  __int64 v12; // [rsp+28h] [rbp-170h] BYREF
  IShellItem *psi[2]; // [rsp+30h] [rbp-168h] BYREF
  LPVOID v14[4]; // [rsp+40h] [rbp-158h] BYREF
  __int128 v15; // [rsp+60h] [rbp-138h] BYREF
  __int64 v16; // [rsp+70h] [rbp-128h]
  int v17; // [rsp+78h] [rbp-120h]
  __int64 v18; // [rsp+80h] [rbp-118h]
  __int64 v19; // [rsp+90h] [rbp-108h]
  LPVOID v20[22]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v21[6]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v19 = -2LL;
  v2 = (CMarshaledInterface *)((char *)this + 8);
  v3 = (_DWORD *)*((_QWORD *)this + 7);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v14,
      v2,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset_0(v14, 0, sizeof(v14));
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    v18 = 0LL;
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
    CExecuteItem::CExecuteItem((CExecuteItem *)v20, psi[0]);
    v5 = CExecuteItem::SetAssociationOverride((CExecuteItem *)v20, 0x14u, L"Windows.PackagedApplicationCommand");
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v5);
    v12 = 0LL;
    v11 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v12, &v11);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v6);
    v7 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))((v12 + 40) & -(__int64)(v12 != 0));
    SafeRelease<IShellItemArray>(v21);
    if ( v7 )
      (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v21);
    v8 = CExecuteItem::Execute((const CHAR **)v20);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v8);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    CExecuteItem::~CExecuteItem(v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  }
  catch ( ... )
  {
    v11 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x33,
            (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
            v9);
    if ( v17 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v15);
    wil::details::StoredCallContextInfo::ClearMessage(v14);
    return (unsigned int)v11;
  }
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v15);
  wil::details::StoredCallContextInfo::ClearMessage(v14);
  return 0LL;
}
