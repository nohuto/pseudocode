/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068B6C
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800636B8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z @ 0x18001491C (-IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     AssocKeyFromElement @ 0x180064B38 (AssocKeyFromElement.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180064F1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z @ 0x1800A81D4 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x180113390 (memcpy_s_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18043EA70 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  int ContextMenuVerbs; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  void *v12; // rdi
  HKEY v13; // rsi
  HKEY v14; // rcx
  int v15; // eax
  HKEY v16; // rcx
  __int64 v18; // rcx
  const WCHAR *v19; // rax
  rsize_t v20; // rdi
  char *v21; // rax
  char *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  const wchar_t *v26; // rax
  rsize_t v27; // rdi
  char *v28; // rax
  char *v29; // rbx
  __int64 v30; // rdx
  DWORD LastError; // ebx
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  HKEY v34; // rcx
  int v35; // [rsp+20h] [rbp-50h]
  HKEY v36; // [rsp+28h] [rbp-48h] BYREF
  char v37; // [rsp+30h] [rbp-40h]
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v40; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v42; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v40 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v40);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v23 = 189LL;
    goto LABEL_55;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v40 + 24LL))(v40, &v42);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v23 = 192LL;
    goto LABEL_55;
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  v4 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v4 = *(_QWORD *)v42.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( !v4 )
  {
    v2 = CRegistryVerbArray::AddCloudFilesVerbs(this);
    ContextMenuVerbs = v2;
    if ( v2 >= 0 )
    {
LABEL_42:
      ContextMenuVerbs = 0;
      goto LABEL_43;
    }
    v23 = 197LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v2,
      v35);
    goto LABEL_43;
  }
  pv = 0LL;
  v5 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    v5 = *(_QWORD *)v42.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
  if ( !v5 )
    goto LABEL_27;
  v6 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
    v6 = *(_QWORD *)v42.Data4 - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
  if ( !v6 )
    goto LABEL_27;
  v7 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v7 = *(_QWORD *)v42.Data4 - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v7 )
  {
LABEL_27:
    hKey = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, HKEY *))this + 1))(
            *((_QWORD *)this + 1),
            &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
            &hKey);
    ContextMenuVerbs = v11;
    if ( v11 < 0 )
    {
      v30 = 207LL;
    }
    else
    {
      v12 = pv;
      v13 = hKey;
      if ( pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(v12);
        SetLastError(LastError);
      }
      v11 = (*(__int64 (__fastcall **)(HKEY, LPVOID *))(*(_QWORD *)v13 + 40LL))(v13, &pv);
      ContextMenuVerbs = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
        goto LABEL_32;
      }
      v30 = 208LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v11,
      v35);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    goto LABEL_73;
  }
  v8 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    v8 = *(_QWORD *)v42.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
  if ( !v8 )
  {
    v18 = 0x7FFFFFFFLL;
    v19 = L"*";
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v20 = 2 * (v19 - L"*");
    v21 = (char *)CoTaskMemAlloc(v20 + 2);
    v22 = v21;
    if ( v21 )
    {
      memcpy_s_0(v21, v20 + 2, L"*", v20);
      *(_WORD *)&v22[v20] = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v22);
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)0x8007000ELL,
        v35);
      goto LABEL_73;
    }
    goto LABEL_33;
  }
  v9 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v9 = *(_QWORD *)v42.Data4 - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( v9 )
    goto LABEL_40;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  hKey = 0LL;
  v36 = 0LL;
  v37 = 1;
  ContextMenuVerbs = AssocKeyFromElement(v10, v4, (__int64)&v36);
  if ( v37 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v36);
  if ( ContextMenuVerbs < 0 )
  {
    v24 = 218LL;
    goto LABEL_64;
  }
  if ( IsDirectoryBackground(hKey) )
  {
    v25 = 0x7FFFFFFFLL;
    v26 = L"Directory\\Background";
    do
    {
      if ( !*v26 )
        break;
      ++v26;
      --v25;
    }
    while ( v25 );
    v27 = 2 * (v26 - L"Directory\\Background");
    v28 = (char *)CoTaskMemAlloc(v27 + 2);
    v29 = v28;
    if ( v28 )
    {
      memcpy_s_0(v28, v27 + 2, L"Directory\\Background", v27);
      *(_WORD *)&v29[v27] = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v29);
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      v24 = 222LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)ContextMenuVerbs,
        (int)&hKey);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_73;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
LABEL_32:
  if ( !pv )
  {
LABEL_40:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_42;
  }
LABEL_33:
  hKey = 0LL;
  v36 = 0LL;
  v37 = 1;
  ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(pv, &v41, &v36);
  if ( v37 )
  {
    v14 = hKey;
    hKey = v36;
    if ( v14 )
      CZeroInitNew::operator delete(v14);
  }
  if ( ContextMenuVerbs < 0 )
  {
    v32 = (unsigned int)ContextMenuVerbs;
    v33 = 231LL;
  }
  else
  {
    v15 = CRegistryVerbArray::AddStateRepoVerbsHelper(this, &v42, v41, (struct _GUID *)hKey);
    ContextMenuVerbs = v15;
    if ( v15 >= 0 )
    {
      v16 = hKey;
      hKey = 0LL;
      if ( v16 )
        CZeroInitNew::operator delete(v16);
      goto LABEL_40;
    }
    v32 = (unsigned int)v15;
    v33 = 232LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)v32,
    (int)&hKey);
  v34 = hKey;
  hKey = 0LL;
  if ( v34 )
    CZeroInitNew::operator delete(v34);
LABEL_73:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  return (unsigned int)ContextMenuVerbs;
}
