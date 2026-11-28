/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180032490
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180031E3C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x18010F8E0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18001EADC (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002B6D0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x180032730 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180032794 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800327F8 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180032844 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x1800328E8 (-GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-$unique_stor.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x180032A94 (details--safemake_cotaskmem_string_nothrow.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x180032AC0 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180032B30 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800AFB3C (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1801EB340 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  PCWSTR *v4; // rdi
  const WCHAR *v5; // rcx
  int v6; // edx
  bool v7; // r13
  __int64 v8; // rbx
  int v9; // eax
  PiiSafeShellitemParsingNameProperties *v10; // rcx
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r15
  char v13; // bl
  unsigned __int8 LocalDiskLocation; // r12
  unsigned __int8 v15; // al
  PWSTR v16; // rbx
  PiiSafeShellitemParsingNameProperties *RelativeToRootPath; // rax
  PiiSafeShellitemParsingNameProperties *v18; // r12
  __int64 *v19; // r15
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rax
  size_t v23; // rdx
  const unsigned __int16 *InstanceOfChar; // rax
  PiiSafeShellitemParsingNameProperties *v25; // rax
  PiiSafeShellitemParsingNameProperties *v26; // r15
  _QWORD *v27; // r12
  __int64 v28; // rax
  const unsigned __int16 *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  void *v32; // rcx
  bool v33; // zf
  int v34; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v36; // [rsp+30h] [rbp-30h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v38[3]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( !*((_BYTE *)this + 100) )
  {
    v4 = (PCWSTR *)((char *)this + 72);
    v5 = (const WCHAR *)*((_QWORD *)this + 9);
    if ( v5 )
    {
      if ( *v5 )
      {
        v6 = *((_DWORD *)this + 24);
        v7 = 1;
        if ( (unsigned int)(v6 - 100) <= 1 )
        {
          v8 = 200LL;
        }
        else
        {
          v8 = 1LL;
          if ( v6 == 11 && StrStrIW(v5, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}") && StrStrIW(*v4, L"MTP Volume -") )
            v8 = 101LL;
        }
        *(_QWORD *)this |= v8 << 52;
        v36 = 0;
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))a2->lpVtbl->GetAttributes)(
               a2,
               2093035528LL,
               &v36);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x279,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
            (const char *)(unsigned int)v9,
            v34);
        }
        else
        {
          if ( (unsigned int)IShellItem_IsFolder(a2) && !(unsigned int)IShellItem_IsContainerFile(a2) )
            v7 = 0;
          if ( *((_DWORD *)this + 24) == 10 || *((_DWORD *)this + 24) == 102 )
          {
            v11 = *v4;
            v12 = -1LL;
            do
              ++v12;
            while ( v11[v12] );
            v13 = 0;
            LOBYTE(v34) = 0;
            if ( *((_DWORD *)this + 24) == 102 )
            {
              LocalDiskLocation = 119;
            }
            else
            {
              LocalDiskLocation = PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(v10, v4, &v34);
              v11 = (const unsigned __int16 *)*((_QWORD *)this + 9);
              v13 = v34;
            }
            v15 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v10, v11, v7);
            pv = (LPVOID)(unsigned __int8)(v15 - v13);
            *((_QWORD *)this + 1) |= (unsigned __int64)v36 << 32;
            *(_QWORD *)this |= v15 | (((unsigned __int8)(v15 - v13) | ((unsigned __int64)LocalDiskLocation << 32)) << 8);
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pszPath,
              *v4,
              -1LL);
            v16 = pszPath;
            if ( v7 )
            {
              v23 = -1LL;
              do
                ++v23;
              while ( pszPath[v23] );
              PathCchRemoveFileSpec(pszPath, v23);
            }
            RelativeToRootPath = (PiiSafeShellitemParsingNameProperties *)PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
                                                                            &pv,
                                                                            &pszPath,
                                                                            (unsigned int)v12,
                                                                            (unsigned __int8)pv);
            v18 = RelativeToRootPath;
            v19 = (__int64 *)((char *)this + 80);
            if ( (PiiSafeShellitemParsingNameProperties *)((char *)this + 80) != RelativeToRootPath )
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (char *)this + 80,
                *(_QWORD *)RelativeToRootPath);
              *(_QWORD *)v18 = 0LL;
            }
            if ( pv )
              CoTaskMemFree(pv);
            v20 = *v19;
            if ( *v19 )
            {
              v22 = -1LL;
              do
                ++v22;
              while ( *(_WORD *)(v20 + 2 * v22) );
              *(_QWORD *)this |= (unsigned __int16)v22 << 16;
              *((_QWORD *)this + 7) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v20, (LPCWSTR *)this + 10) << 32;
            }
            if ( v7 )
            {
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 0x5Cu);
              v25 = (PiiSafeShellitemParsingNameProperties *)details::safemake_cotaskmem_string_nothrow(
                                                               &pv,
                                                               InstanceOfChar);
              v26 = v25;
              v27 = (_QWORD *)((char *)this + 88);
              if ( (PiiSafeShellitemParsingNameProperties *)((char *)this + 88) != v25 )
              {
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (char *)this + 88,
                  *(_QWORD *)v25);
                *(_QWORD *)v26 = 0LL;
              }
              if ( pv )
                CoTaskMemFree(pv);
              if ( *v27 )
              {
                v28 = -1LL;
                do
                  ++v28;
                while ( *(_WORD *)(*v27 + 2 * v28) );
                *((_QWORD *)this + 1) |= (unsigned __int16)v28;
                v29 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 0x2Eu);
                if ( v29 )
                {
                  memset(v38, 0, sizeof(v38));
                  v31 = -1LL;
                  do
                    ++v31;
                  while ( v29[v31] );
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)v38,
                              (__int64)L"%lu:%.4s",
                              v31,
                              v29) >= 0 )
                  {
                    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      &pv,
                      v38[0],
                      -1LL);
                    if ( (LPVOID *)((char *)this + 16) == &pv )
                    {
                      v32 = pv;
                    }
                    else
                    {
                      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                        (char *)this + 16,
                        pv);
                      v32 = 0LL;
                    }
                    if ( v32 )
                      CoTaskMemFree(v32);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v38);
                }
                *((_QWORD *)this + 7) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v30, (LPCWSTR *)this + 11);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 24);
            *((_QWORD *)this + 4) = -1LL;
            *((_QWORD *)this + 5) = -1LL;
            SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
              a2,
              (unsigned __int16 **)this + 3,
              (PiiSafeShellitemParsingNameProperties *)((char *)this + 48));
            if ( !IShellItem_IsPartialCloudFilePlaceholder(a2) || (v33 = !IsFolderNotStreamItem(a2), v21 = 1, v33) )
              v21 = 0;
            *((_BYTE *)this + 64) = v21;
            if ( v16 )
              CoTaskMemFree(v16);
          }
          *((_BYTE *)this + 100) = 1;
        }
      }
    }
  }
}
