/*
 * XREFs of ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180229010
 * Callers:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180229660 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180229854 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044A14 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BBC54 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(HSTRING *this, struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  char v11; // si
  unsigned int v12; // r14d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  HRESULT v17; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, StateRepoHelpers **); // rdi
  int v26; // eax
  __int64 v27; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h]
  HSTRING string1; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  StateRepoHelpers *v34; // [rsp+70h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp-1h] BYREF
  INT32 result; // [rsp+80h] [rbp+7h] BYREF
  __int64 v37; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  v37 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v29,
         &v37);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_20;
  }
  v33 = 0LL;
  v6 = v37;
  v7 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v37 + 200LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  v8 = v7(v6, *this, &v33);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_19;
  }
  v32 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v31);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 62LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_18;
  }
  v11 = 0;
  v12 = 0;
  if ( !v31 )
  {
LABEL_17:
    v5 = 0;
    goto LABEL_18;
  }
  do
  {
    if ( v11 )
      goto LABEL_26;
    v13 = v33;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v9 = v14(v13, v12, &v32);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 69LL;
      goto LABEL_25;
    }
    string1 = 0LL;
    v15 = v32;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 80LL);
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v17 = v16(v15, &string1);
    v5 = v17;
    if ( v17 < 0 )
    {
      v20 = 73LL;
      goto LABEL_23;
    }
    v17 = WindowsCompareStringOrdinal(string1, this[1], &result);
    v5 = v17;
    if ( v17 < 0 )
    {
      v20 = 76LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        (const char *)(unsigned int)v17);
      WindowsDeleteString(string1);
      goto LABEL_18;
    }
    if ( !result
      || (StringRawBuffer = WindowsGetStringRawBuffer(string1, 0LL),
          CompareStringOrdinal(L"*", -1, StringRawBuffer, -1, 0) == 2) )
    {
      v11 = 1;
    }
    WindowsDeleteString(string1);
    string1 = 0LL;
    ++v12;
  }
  while ( v12 < v31 );
  if ( !v11 )
    goto LABEL_17;
LABEL_26:
  v35 = 0LL;
  v21 = v32;
  v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v23 = v22(v21, &v35);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v23);
    goto LABEL_35;
  }
  v34 = 0LL;
  v24 = v35;
  v25 = *(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v35 + 640LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  v26 = v25(v24, &v34);
  v5 = v26;
  if ( v26 < 0 )
  {
    v27 = 95LL;
    goto LABEL_32;
  }
  v26 = StateRepoHelpers::LookupInPropertySet(
          v34,
          L"FileTypeAssociation",
          (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          (const struct _GUID *)a2);
  v5 = v26;
  if ( v26 >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v27 = 98LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v26);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
  return v5;
}
