/*
 * XREFs of _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x180120960
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::Run @ 0x180121070 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___--Run.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800DCFC4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011E544 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180120444 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801205BC (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803B0CD4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803B0D64 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803B0DB0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1803B1314 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_209598155c50607f51ba742ec2ad40fc_::operator()(CMarshaledInterface *this)
{
  struct wil::details::IFailureCallback *v2; // rsi
  _DWORD *v3; // r8
  int v4; // eax
  int v5; // eax
  int v6; // eax
  void (__fastcall ***v7)(_QWORD, GUID *, _BYTE *); // rdi
  int v8; // eax
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-168h] BYREF
  __int64 v12; // [rsp+28h] [rbp-160h] BYREF
  IShellItem *psi[2]; // [rsp+30h] [rbp-158h] BYREF
  LPVOID v14[4]; // [rsp+40h] [rbp-148h] BYREF
  __int128 v15; // [rsp+60h] [rbp-128h]
  __int64 v16; // [rsp+70h] [rbp-118h]
  int v17; // [rsp+78h] [rbp-110h]
  __int64 v18; // [rsp+80h] [rbp-108h]
  _BYTE v19[176]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v20[48]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  psi[1] = (IShellItem *)-2LL;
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
        51LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v4);
    CExecuteItem::CExecuteItem((CExecuteItem *)v19, psi[0]);
    v5 = CExecuteItem::SetAssociationOverride((CExecuteItem *)v19, 0x14u, L"Windows.PackagedApplicationCommand");
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v5);
    v12 = 0LL;
    v11 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v12, &v11);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v6);
    v7 = (void (__fastcall ***)(_QWORD, GUID *, _BYTE *))((v12 + 40) & -(__int64)(v12 != 0));
    SafeRelease<IShellItemArray>(v20);
    if ( v7 )
      (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v20);
    v8 = CExecuteItem::Execute((CExecuteItem *)v19);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v8);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  }
  catch ( ... )
  {
    v11 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x33,
            (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
            v9);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(v14);
    return (unsigned int)v11;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v14);
  return 0LL;
}
