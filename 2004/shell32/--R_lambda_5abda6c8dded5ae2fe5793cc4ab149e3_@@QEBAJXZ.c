/*
 * XREFs of ??R_lambda_5abda6c8dded5ae2fe5793cc4ab149e3_@@QEBAJXZ @ 0x180014AC0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_16798418e84b449425a709386e277013_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180014A80 (-Run@-$CTaskWrapper@V_lambda_16798418e84b449425a709386e277013_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180014B8C (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800A206C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIObjectWithExtensionInfo@Launch@Internal@System@1@@Z @ 0x1802230C4 (--$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Window.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180223178 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180225570 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_5abda6c8dded5ae2fe5793cc4ab149e3_::operator()(LPCWCH **a1)
{
  const unsigned __int16 *v2; // rdx
  const WCHAR *v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  StateRepoHelpers *v7; // rcx
  void **v8; // r8
  int QueryAssociationBrokerService; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, __int64 *); // rsi
  __int64 v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rcx
  int v17; // eax
  __int64 v18; // rdx
  LPCWCH *v19; // rbx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v21)(_QWORD, GUID *, LPCWCH *); // rsi
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-11h]
  char v26[32]; // [rsp+50h] [rbp-9h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, LPCWCH *); // [rsp+70h] [rbp+17h] BYREF
  __int64 v28; // [rsp+78h] [rbp+1Fh] BYREF
  struct _GUID v29; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)v29.Data4 = 0LL;
  if ( CompareStringOrdinal(**a1, -1, *a1[1], -1, 1) != 2 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v29.Data4, a1[1]);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)v6,
        bIgnoreCase);
      goto LABEL_5;
    }
  }
  if ( (!(unsigned int)IsFileExtension(*a1[1]) || StrCmpICW(v3, L"."))
    && StateRepoHelpers::QueryStateRepoForProgIdPresence((StateRepoHelpers *)**a1, v2) )
  {
    *(_QWORD *)&v29.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v7, &v29, v8);
    v4 = QueryAssociationBrokerService;
    if ( QueryAssociationBrokerService < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF9,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)QueryAssociationBrokerService,
        bIgnoreCase);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      goto LABEL_5;
    }
    v28 = 0LL;
    v10 = *(_QWORD *)&v29.Data1;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(**(_QWORD **)&v29.Data1 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v12 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, a1[1]) + 24);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v26, *a1);
    v14 = v11(v10, *(_QWORD *)(v13 + 24), v12, &v28);
    v4 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)v14,
        bIgnoreCase);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_29;
    }
    if ( !v28 )
    {
      v4 = -2147023741;
      goto LABEL_28;
    }
    v27 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.Launch.StateRepositorySource",
      0x35u,
      0x34u);
    v15 = v25;
    v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
    if ( v27 )
    {
      v27 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v16)[2])(v16);
    }
    v17 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(v15, &v27);
    v4 = v17;
    if ( v17 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, LPCWCH *), __int64))(*v27)[7])(v27, v28);
      v4 = v17;
      if ( v17 >= 0 )
      {
        v19 = a1[2];
        v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
        v21 = **v27;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v19);
        v17 = v21(v20, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v19);
        v4 = v17;
        if ( v17 >= 0 )
        {
          v4 = 0;
LABEL_26:
          v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
          if ( v27 )
          {
            v27 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v22)[2])(v22);
          }
          goto LABEL_28;
        }
        v18 = 261LL;
      }
      else
      {
        v18 = 260LL;
      }
    }
    else
    {
      v18 = 259LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)v17,
      bIgnoreCase);
    goto LABEL_26;
  }
  v4 = -2147023741;
LABEL_5:
  WindowsDeleteString(*(HSTRING *)v29.Data4);
  return v4;
}
