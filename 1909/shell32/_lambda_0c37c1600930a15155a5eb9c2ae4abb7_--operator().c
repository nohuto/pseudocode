/*
 * XREFs of _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x18049C034
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804A1078 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18049BF88 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x18049D880 (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18049DC1C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18049DC1C.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1804A13E0 (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

__int64 __fastcall lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  HSTRING v5; // rcx
  const WCHAR *v7; // rax
  HRESULT v8; // eax
  int v9; // ebx
  HSTRING v11; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v13; // rcx
  HSTRING v14; // rcx
  PCWSTR v15; // rax
  __int64 v16; // r8
  HRESULT v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  HRESULT v20; // eax
  __int64 v21; // rdx
  const WCHAR *v22; // rbx
  const WCHAR *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-61h]
  __int64 v28; // [rsp+40h] [rbp-59h] BYREF
  char v29; // [rsp+48h] [rbp-51h]
  PWSTR pszPath; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+58h] [rbp-41h] BYREF
  PWSTR ppszPathOut[2]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v33; // [rsp+70h] [rbp-29h] BYREF
  __int64 v34; // [rsp+80h] [rbp-19h]
  __int64 v35; // [rsp+88h] [rbp-11h]
  int v36; // [rsp+90h] [rbp-9h]
  __int64 v37; // [rsp+98h] [rbp-1h]
  __int64 v38; // [rsp+A0h] [rbp+7h]
  __int64 v39; // [rsp+A8h] [rbp+Fh]
  __int128 v40; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v5 = *a1;
  if ( !v5 )
  {
    v11 = a1[1];
    if ( !v11 )
      return 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(&pszPath, StringRawBuffer);
    if ( !pszPath )
      return 0LL;
    v31 = 0LL;
    v27 = &v31;
    v28 = 0LL;
    v29 = 1;
    v9 = SRCacheManager_Open(0LL, &v28);
    if ( v29 )
    {
      v13 = *v27;
      *v27 = v28;
      if ( v13 )
        SRCacheManager_Close();
    }
    if ( v9 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
        (const char *)(unsigned int)v9);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v9);
LABEL_34:
      v24 = v31;
      v31 = 0LL;
      if ( v24 )
        SRCacheManager_Close();
      if ( pszPath )
        CoTaskMemFree(pszPath);
      return (unsigned int)v9;
    }
    v14 = a1[1];
    v33 = 0LL;
    v40 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    LOBYTE(v26) = 0;
    v15 = WindowsGetStringRawBuffer(v14, 0LL);
    v17 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(&v31, v15, v16, &v33, &v26);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 286LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v17);
LABEL_33:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v33);
      goto LABEL_34;
    }
    if ( StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected((StateRepository::Cache::Entity::Package_NoThrow *)&v33) )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( pszPath[v19] );
      v17 = PathCchRemoveFileSpec(pszPath, v19 + 1);
      v9 = v17;
      if ( v17 < 0 )
      {
        v18 = 293LL;
        goto LABEL_32;
      }
      ppszPathOut[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)ppszPathOut,
        0LL);
      v20 = PathAllocCombine(pszPath, L"Resources", 1u, ppszPathOut);
      v9 = v20;
      if ( v20 < 0 )
      {
        v21 = 295LL;
        goto LABEL_26;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszPath,
        0LL);
      v22 = ppszPathOut[0];
      v23 = WindowsGetStringRawBuffer(a1[1], 0LL);
      v20 = PathAllocCombine(v22, v23, 1u, &pszPath);
      v9 = v20;
      if ( v20 < 0 )
      {
        v21 = 296LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
          (const char *)(unsigned int)v20);
        if ( ppszPathOut[0] )
          LocalFree(ppszPathOut[0]);
        goto LABEL_33;
      }
      if ( ppszPathOut[0] )
        LocalFree(ppszPathOut[0]);
    }
    v17 = PathAllocCombine(pszPath, a2, 1u, a3);
    v9 = v17;
    if ( v17 >= 0 )
    {
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v33);
      v25 = v31;
      v31 = 0LL;
      if ( v25 )
        SRCacheManager_Close();
      if ( pszPath )
        CoTaskMemFree(pszPath);
      return 0LL;
    }
    v18 = 299LL;
    goto LABEL_32;
  }
  v7 = WindowsGetStringRawBuffer(v5, 0LL);
  v8 = PathAllocCombine(v7, a2, 1u, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v9;
  }
  return 0LL;
}
