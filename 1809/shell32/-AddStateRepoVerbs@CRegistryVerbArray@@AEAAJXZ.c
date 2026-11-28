/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068990
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800676A8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     AssocKeyFromElement @ 0x180034E08 (AssocKeyFromElement.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z @ 0x180066240 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006778C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18043D6F4 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z @ 0x18043D780 (-IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  int ContextMenuVerbs; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  void *v14; // rsi
  HKEY v15; // rdi
  LPVOID v16; // rcx
  HKEY v17; // rdi
  int v18; // eax
  int v20; // eax
  __int64 v21; // rcx
  const WCHAR *v22; // rax
  rsize_t v23; // rdi
  char *v24; // rax
  char *v25; // rbx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  const WCHAR *v29; // rax
  rsize_t v30; // rdi
  char *v31; // rax
  char *v32; // rbx
  __int64 v33; // rdx
  DWORD LastError; // ebx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // [rsp+20h] [rbp-50h]
  HKEY v38; // [rsp+28h] [rbp-48h] BYREF
  char v39; // [rsp+30h] [rbp-40h]
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v42; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v43; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v44; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v42 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v42);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v2,
      v37);
    goto LABEL_38;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v42 + 24LL))(v42, &v44);
  ContextMenuVerbs = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v4,
      v37);
    goto LABEL_38;
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService(v5);
  v6 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v6 = *(_QWORD *)v44.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( !v6 )
  {
    v20 = CRegistryVerbArray::AddCloudFilesVerbs(this);
    ContextMenuVerbs = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v20,
        v37);
      goto LABEL_38;
    }
    goto LABEL_37;
  }
  v7 = 0LL;
  v8 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
  pv = 0LL;
  if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    v8 = *(_QWORD *)v44.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
  if ( !v8 )
    goto LABEL_22;
  v9 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
  if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
    v9 = *(_QWORD *)v44.Data4 - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
  if ( !v9 )
    goto LABEL_22;
  v10 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v10 = *(_QWORD *)v44.Data4 - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v10 )
  {
LABEL_22:
    hKey = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, HKEY *))this + 1))(
            *((_QWORD *)this + 1),
            &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
            &hKey);
    ContextMenuVerbs = v13;
    if ( v13 < 0 )
    {
      v33 = 207LL;
    }
    else
    {
      v14 = pv;
      v15 = hKey;
      if ( pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(v14);
        SetLastError(LastError);
      }
      pv = 0LL;
      v13 = (*(__int64 (__fastcall **)(HKEY, LPVOID *))(*(_QWORD *)v15 + 40LL))(v15, &pv);
      ContextMenuVerbs = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
LABEL_27:
        v16 = pv;
        goto LABEL_28;
      }
      v33 = 208LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v13,
      v37);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    goto LABEL_73;
  }
  v11 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
  if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    v11 = *(_QWORD *)v44.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
  if ( !v11 )
  {
    v21 = 0x7FFFFFFFLL;
    v22 = L"*";
    do
    {
      if ( !*v22 )
        break;
      ++v22;
      --v21;
    }
    while ( v21 );
    v23 = 2 * (v22 - L"*");
    v24 = (char *)CoTaskMemAlloc(v23 + 2);
    v25 = v24;
    if ( v24 )
    {
      memcpy_s(v24, v23 + 2, L"*", v23);
      *(_WORD *)&v25[v23] = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v25);
    v16 = pv;
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)0x8007000ELL,
        v37);
      goto LABEL_73;
    }
    goto LABEL_29;
  }
  v12 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v12 = *(_QWORD *)v44.Data4 - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( v12 )
    goto LABEL_35;
  v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  hKey = 0LL;
  v38 = 0LL;
  v39 = 1;
  ContextMenuVerbs = AssocKeyFromElement(v26, 0LL, (__int64)&v38);
  if ( v39 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v38);
  if ( ContextMenuVerbs < 0 )
  {
    v27 = 218LL;
    goto LABEL_62;
  }
  if ( IsDirectoryBackground(hKey) )
  {
    v28 = 0x7FFFFFFFLL;
    v29 = L"Directory\\Background";
    do
    {
      if ( !*v29 )
        break;
      ++v29;
      --v28;
    }
    while ( v28 );
    v30 = 2 * (v29 - L"Directory\\Background");
    v31 = (char *)CoTaskMemAlloc(v30 + 2);
    v32 = v31;
    if ( v31 )
    {
      memcpy_s(v31, v30 + 2, L"Directory\\Background", v30);
      *(_WORD *)&v32[v30] = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v32);
    v16 = pv;
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      v27 = 222LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)ContextMenuVerbs,
        (int)&hKey);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_73;
    }
  }
  else
  {
    v16 = pv;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    goto LABEL_27;
  }
LABEL_28:
  if ( !v16 )
  {
LABEL_37:
    ContextMenuVerbs = 0;
    goto LABEL_38;
  }
LABEL_29:
  hKey = 0LL;
  v38 = 0LL;
  v39 = 1;
  ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(v16, &v43, &v38);
  if ( v39 )
  {
    v17 = v38;
    if ( v38 != hKey )
    {
      CZeroInitNew::operator delete(hKey);
      hKey = v17;
    }
  }
  if ( ContextMenuVerbs < 0 )
  {
    v35 = (unsigned int)ContextMenuVerbs;
    v36 = 231LL;
  }
  else
  {
    v18 = CRegistryVerbArray::AddStateRepoVerbsHelper((HDSA *)this, &v44, v43, (struct _GUID *)hKey);
    ContextMenuVerbs = v18;
    if ( v18 >= 0 )
    {
      CZeroInitNew::operator delete(hKey);
      v7 = pv;
LABEL_35:
      if ( v7 )
        CoTaskMemFree(v7);
      goto LABEL_37;
    }
    v35 = (unsigned int)v18;
    v36 = 232LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)v35,
    (int)&hKey);
  CZeroInitNew::operator delete(hKey);
LABEL_73:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_38:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  return (unsigned int)ContextMenuVerbs;
}
