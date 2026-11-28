/*
 * XREFs of _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803D5D68 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018EF6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180192C80 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1803CD95C (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x1803CFB7C (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CFFD8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_1803CFFD8.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1803D60D0 (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

__int64 __fastcall lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator()(
        const wchar_t *relativePath,
        wchar_t **concatenated,
        PWSTR *a3)
{
  HSTRING v5; // rcx
  const wchar_t *v7; // rax
  int v8; // eax
  HRESULT v9; // ebx
  HSTRING v11; // rcx
  const wchar_t *StringRawBuffer; // rax
  SRCacheManager *value; // rcx
  HSTRING v14; // rcx
  const wchar_t *v15; // rax
  StateRepository::Cache::Entity::Package_NoThrow::CacheFlags v16; // r8d
  int v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // edx
  wchar_t *m_ptr; // rbx
  const wchar_t *v23; // rax
  SRCacheManager *v24; // rcx
  SRCacheManager *v25; // rcx
  SRCacheManager *v26; // [rsp+38h] [rbp-31h] BYREF
  char v27; // [rsp+40h] [rbp-29h]
  StateRepository::Cache::Entity::Package_NoThrow package; // [rsp+50h] [rbp-19h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > redirectedResourcesPath; // [rsp+D0h] [rbp+67h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > packageInstallPath; // [rsp+E0h] [rbp+77h] BYREF
  StateRepository::Cache::Manager_NoThrow manager; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v5 = *(HSTRING *)relativePath;
  if ( !v5 )
  {
    v11 = (HSTRING)*((_QWORD *)relativePath + 1);
    if ( !v11 )
      return 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(&packageInstallPath, StringRawBuffer);
    if ( !packageInstallPath.m_ptr )
      return 0LL;
    manager.m_cacheManager.__ptr_.__value_ = 0LL;
    v26 = 0LL;
    v27 = 1;
    v9 = SRCacheManager_Open(0LL, &v26);
    if ( v27 )
    {
      value = manager.m_cacheManager.__ptr_.__value_;
      manager.m_cacheManager.__ptr_.__value_ = v26;
      if ( value )
        SRCacheManager_Close();
    }
    if ( v9 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Eu,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
        v9);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x114u,
        "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        v9);
LABEL_34:
      v24 = manager.m_cacheManager.__ptr_.__value_;
      manager.m_cacheManager.__ptr_.__value_ = 0LL;
      if ( v24 )
        SRCacheManager_Close();
      if ( packageInstallPath.m_ptr )
        CoTaskMemFree(packageInstallPath.m_ptr);
      return (unsigned int)v9;
    }
    v14 = (HSTRING)*((_QWORD *)relativePath + 1);
    memset(&package, 0, 36);
    memset(&package.m_volume, 0, 40);
    LOBYTE(redirectedResourcesPath.m_ptr) = 0;
    v15 = WindowsGetStringRawBuffer(v14, 0LL);
    v17 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
            &manager,
            v15,
            v16,
            &package,
            (bool *)&redirectedResourcesPath);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 286;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        v17);
      goto LABEL_33;
    }
    if ( StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected(&package) )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( packageInstallPath.m_ptr[v19] );
      v17 = PathCchRemoveFileSpec(packageInstallPath.m_ptr, v19 + 1);
      v9 = v17;
      if ( v17 < 0 )
      {
        v18 = 293;
        goto LABEL_32;
      }
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&redirectedResourcesPath);
      if ( redirectedResourcesPath.m_ptr )
        wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(redirectedResourcesPath.m_ptr);
      redirectedResourcesPath.m_ptr = 0LL;
      v20 = PathAllocCombine(
              packageInstallPath.m_ptr,
              ShellMRTHelper::Common::c_msResourcesRedirectFolderName,
              1u,
              &redirectedResourcesPath.m_ptr);
      v9 = v20;
      if ( v20 < 0 )
      {
        v21 = 295;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
          v20);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > *)&redirectedResourcesPath);
LABEL_33:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(&package);
        goto LABEL_34;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &packageInstallPath,
        0LL);
      m_ptr = redirectedResourcesPath.m_ptr;
      v23 = WindowsGetStringRawBuffer(*((HSTRING *)relativePath + 1), 0LL);
      v20 = PathAllocCombine(m_ptr, v23, 1u, &packageInstallPath.m_ptr);
      v9 = v20;
      if ( v20 < 0 )
      {
        v21 = 296;
        goto LABEL_28;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > *)&redirectedResourcesPath);
    }
    v17 = PathAllocCombine(packageInstallPath.m_ptr, (PCWSTR)concatenated, 1u, a3);
    v9 = v17;
    if ( v17 >= 0 )
    {
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(&package);
      v25 = manager.m_cacheManager.__ptr_.__value_;
      manager.m_cacheManager.__ptr_.__value_ = 0LL;
      if ( v25 )
        SRCacheManager_Close();
      if ( packageInstallPath.m_ptr )
        CoTaskMemFree(packageInstallPath.m_ptr);
      return 0LL;
    }
    v18 = 299;
    goto LABEL_32;
  }
  v7 = WindowsGetStringRawBuffer(v5, 0LL);
  v8 = PathAllocCombine(v7, (PCWSTR)concatenated, 1u, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x108u,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
      v8);
    return (unsigned int)v9;
  }
  return 0LL;
}
