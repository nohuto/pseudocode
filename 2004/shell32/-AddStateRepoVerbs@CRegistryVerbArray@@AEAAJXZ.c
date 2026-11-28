/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180078174
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800760F8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z @ 0x180017600 (-IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x180056B2C (AssocKeyFromElement.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x18007A76C (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011D8E8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180128678 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180461BF8 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  int ContextMenuVerbs; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, HKEY *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, HKEY *); // rbx
  int v11; // eax
  HKEY v12; // rbx
  __int64 (__fastcall *v13)(HKEY, LPVOID *); // r14
  void *v14; // rsi
  HKEY v15; // rcx
  int v16; // eax
  HKEY v17; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  void **cotaskmem_string_nothrow; // rbx
  __int64 v22; // rdx
  __int64 v23; // rdx
  void **v24; // rbx
  __int64 v25; // rdx
  DWORD LastError; // edi
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  HKEY v29; // rcx
  int v30; // [rsp+20h] [rbp-60h]
  HKEY v31; // [rsp+38h] [rbp-48h] BYREF
  char v32; // [rsp+40h] [rbp-40h]
  HKEY hKey; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v36; // [rsp+60h] [rbp-20h] BYREF
  struct _GUID v37; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v35 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v35);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v22 = 189LL;
    goto LABEL_54;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v35 + 24LL))(v35, &v37);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v22 = 192LL;
    goto LABEL_54;
  }
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
    v4);
  v5 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v5 = *(_QWORD *)v37.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( !v5 )
  {
    v2 = CRegistryVerbArray::AddCloudFilesVerbs(this);
    ContextMenuVerbs = v2;
    if ( v2 >= 0 )
    {
LABEL_30:
      ContextMenuVerbs = 0;
      goto LABEL_31;
    }
    v22 = 197LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (const char *)(unsigned int)v2,
      v30);
    goto LABEL_31;
  }
  pv = 0LL;
  v6 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    v6 = *(_QWORD *)v37.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
  if ( !v6 )
    goto LABEL_15;
  v7 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
    v7 = *(_QWORD *)v37.Data4 - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
  if ( !v7 )
    goto LABEL_15;
  v8 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v8 = *(_QWORD *)v37.Data4 - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v8 )
  {
LABEL_15:
    hKey = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, HKEY *))*((_QWORD *)this + 1);
    v10 = **v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    v11 = v10(v9, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &hKey);
    ContextMenuVerbs = v11;
    if ( v11 < 0 )
    {
      v25 = 207LL;
    }
    else
    {
      v12 = hKey;
      v13 = *(__int64 (__fastcall **)(HKEY, LPVOID *))(*(_QWORD *)hKey + 40LL);
      v14 = pv;
      if ( pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(v14);
        SetLastError(LastError);
      }
      pv = 0LL;
      v11 = v13(v12, &pv);
      ContextMenuVerbs = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
        goto LABEL_20;
      }
      v25 = 208LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (const char *)(unsigned int)v11,
      v30);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    goto LABEL_71;
  }
  v19 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    v19 = *(_QWORD *)v37.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
  if ( !v19 )
  {
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&hKey, L"*", -1LL);
    if ( &pv != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        *cotaskmem_string_nothrow);
      *cotaskmem_string_nothrow = 0LL;
    }
    if ( hKey )
      CoTaskMemFree(hKey);
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)0x8007000ELL,
        v30);
      goto LABEL_71;
    }
    goto LABEL_21;
  }
  v20 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v20 = *(_QWORD *)v37.Data4 - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( v20 )
    goto LABEL_28;
  hKey = 0LL;
  v31 = 0LL;
  v32 = 1;
  ContextMenuVerbs = AssocKeyFromElement(
                       *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1),
                       v5,
                       (__int64)&v31);
  if ( v32 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v31);
  if ( ContextMenuVerbs < 0 )
  {
    v23 = 218LL;
    goto LABEL_62;
  }
  if ( IsDirectoryBackground(hKey) )
  {
    v24 = (void **)wil::make_cotaskmem_string_nothrow(&v36, L"Directory\\Background", -1LL);
    if ( &pv != v24 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        *v24);
      *v24 = 0LL;
    }
    if ( v36 )
      CoTaskMemFree(v36);
    if ( !pv )
    {
      ContextMenuVerbs = -2147024882;
      v23 = 222LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)ContextMenuVerbs,
        v30);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_71;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
LABEL_20:
  if ( !pv )
  {
LABEL_28:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_30;
  }
LABEL_21:
  hKey = 0LL;
  v31 = 0LL;
  v32 = 1;
  ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(pv, &v36, &v31);
  if ( v32 )
  {
    v15 = hKey;
    hKey = v31;
    if ( v15 )
      CZeroInitNew::operator delete(v15);
  }
  if ( ContextMenuVerbs < 0 )
  {
    v27 = (unsigned int)ContextMenuVerbs;
    v28 = 231LL;
  }
  else
  {
    v16 = CRegistryVerbArray::AddStateRepoVerbsHelper(this, &v37, (unsigned int)v36, (struct _GUID *)hKey, 0);
    ContextMenuVerbs = v16;
    if ( v16 >= 0 )
    {
      v17 = hKey;
      hKey = 0LL;
      if ( v17 )
        CZeroInitNew::operator delete(v17);
      goto LABEL_28;
    }
    v27 = (unsigned int)v16;
    v28 = 233LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (const char *)v27,
    v30);
  v29 = hKey;
  hKey = 0LL;
  if ( v29 )
    CZeroInitNew::operator delete(v29);
LABEL_71:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  return (unsigned int)ContextMenuVerbs;
}
