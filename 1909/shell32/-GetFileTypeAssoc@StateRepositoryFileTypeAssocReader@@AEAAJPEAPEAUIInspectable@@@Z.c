/*
 * XREFs of ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180205480
 * Callers:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180205CF4 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180205ECC (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180205094 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180205B00 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(HSTRING *this, struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  bool v10; // di
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 v13; // rbx
  HRESULT v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-49h] BYREF
  __int64 v23; // [rsp+38h] [rbp-31h]
  HSTRING string1; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  __int64 v27; // [rsp+58h] [rbp-11h] BYREF
  StateRepoHelpers *v28; // [rsp+60h] [rbp-9h] BYREF
  __int64 v29; // [rsp+68h] [rbp-1h] BYREF
  INT32 result; // [rsp+70h] [rbp+7h] BYREF
  __int64 v31; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v23,
         &v31);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  v6 = v31;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, *this, &v27);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_16;
  }
  v26 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v25);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 60LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_15;
  }
  v10 = 0;
  v11 = 0;
  if ( !v25 )
  {
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  do
  {
    if ( v10 )
      goto LABEL_23;
    v12 = v27;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v11, &v26);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 67LL;
      goto LABEL_22;
    }
    v13 = v26;
    string1 = 0LL;
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 80LL))(v13, &string1);
    v5 = v14;
    if ( v14 < 0 )
    {
      v16 = 71LL;
      goto LABEL_20;
    }
    v14 = WindowsCompareStringOrdinal(string1, this[1], &result);
    v5 = v14;
    if ( v14 < 0 )
    {
      v16 = 74LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString(string1);
      goto LABEL_15;
    }
    v10 = result == 0;
    WindowsDeleteString(string1);
    ++v11;
    string1 = 0LL;
  }
  while ( v11 < v25 );
  if ( !v10 )
    goto LABEL_14;
LABEL_23:
  v17 = v26;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 144LL))(v17, &v29);
  v5 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_32;
  }
  v19 = v29;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
  v20 = (*(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v19 + 504LL))(v19, &v28);
  v5 = v20;
  if ( v20 < 0 )
  {
    v21 = 93LL;
    goto LABEL_29;
  }
  v20 = StateRepoHelpers::LookupInPropertySet(
          v28,
          (struct IInspectable *)&stru_1805FF520,
          (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          (const struct _GUID *)a2,
          (void **)hstringHeader.Reserved.Reserved1);
  v5 = v20;
  if ( v20 >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v21 = 96LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v20);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
LABEL_32:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  return v5;
}
