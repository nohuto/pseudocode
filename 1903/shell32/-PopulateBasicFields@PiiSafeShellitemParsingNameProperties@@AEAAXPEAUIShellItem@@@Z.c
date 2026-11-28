/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180101E8C
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101DFC (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180103618 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18000F270 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800A2BF0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801020CC (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180102118 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180102290 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x1801025B0 (details--safemake_cotaskmem_string_nothrow.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x1801025DC (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x1801026E0 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180102744 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801C5E80 (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1801C9234 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  PCWSTR *v4; // r15
  const WCHAR *v5; // rcx
  int v6; // edx
  bool v7; // r13
  __int64 v8; // rbx
  struct IShellItemVtbl *lpVtbl; // rax
  int v10; // eax
  PiiSafeShellitemParsingNameProperties *v11; // rcx
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rdi
  bool v14; // zf
  char v15; // bl
  unsigned __int8 LocalDiskLocation; // al
  unsigned __int8 v17; // r14
  unsigned __int8 v18; // al
  WCHAR *v19; // rdx
  const char *v20; // r9
  char *v21; // rbx
  __int64 v22; // r9
  char *v23; // rdx
  unsigned int v24; // r10d
  __int64 v25; // r8
  char *v26; // rcx
  __int64 *v27; // rdi
  void *v28; // rcx
  __int64 v29; // rcx
  char v30; // al
  size_t v31; // rdx
  __int64 v32; // rax
  const unsigned __int16 *InstanceOfChar; // rax
  __int64 v34; // r8
  void **v35; // rax
  _QWORD *v36; // r14
  void **v37; // rdi
  __int64 v38; // rax
  const unsigned __int16 *v39; // rcx
  const unsigned __int16 *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  const char *v43; // r9
  void *v44; // rcx
  int v45; // [rsp+20h] [rbp-50h] BYREF
  void *v46; // [rsp+28h] [rbp-48h] BYREF
  LPVOID v47; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v48; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v49; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  char *v51[3]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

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
        lpVtbl = a2->lpVtbl;
        v49 = 0;
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))lpVtbl->GetAttributes)(
                a2,
                2093035528LL,
                &v49);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x280,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\piisafeshellitemparsingname.h",
            (const char *)(unsigned int)v10,
            v45);
        }
        else
        {
          if ( (unsigned int)IShellItem_IsFolder(a2) && !(unsigned int)IShellItem_IsContainerFile(a2) )
            v7 = 0;
          if ( *((_DWORD *)this + 24) == 10 || *((_DWORD *)this + 24) == 102 )
          {
            v12 = *v4;
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            v14 = *((_DWORD *)this + 24) == 102;
            v15 = 0;
            LOBYTE(v45) = 0;
            if ( v14 )
            {
              v17 = 119;
            }
            else
            {
              LocalDiskLocation = PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(v11, v4, &v45);
              v12 = (const unsigned __int16 *)*((_QWORD *)this + 9);
              v17 = LocalDiskLocation;
              v15 = v45;
            }
            v18 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v11, v12, v7);
            *((_QWORD *)this + 1) |= (unsigned __int64)v49 << 32;
            v48 = (LPVOID)(unsigned __int8)(v18 - v15);
            v19 = (WCHAR *)*v4;
            *(_QWORD *)this |= v18 | (((unsigned __int64)v48 | ((unsigned __int64)v17 << 32)) << 8);
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              (char *)v19,
              0xFFFFFFFFFFFFFFFFuLL,
              v20);
            v21 = (char *)pv;
            if ( v7 )
            {
              v31 = -1LL;
              do
                ++v31;
              while ( *((_WORD *)pv + v31) );
              PathCchRemoveFileSpec((PWSTR)pv, v31);
            }
            v22 = (unsigned int)(v13 - 1);
            v23 = 0LL;
            v24 = 0;
            v25 = (unsigned int)v22;
            if ( (_DWORD)v13 != 1 )
            {
              v26 = &v21[2 * v22];
              do
              {
                if ( v24 >= (unsigned __int8)v48 )
                  break;
                if ( *(_WORD *)v26 == 92 && (_DWORD)v25 != (_DWORD)v22 )
                {
                  ++v24;
                  v23 = v26;
                }
                v26 -= 2;
                v14 = (_DWORD)v25 == 1;
                v25 = (unsigned int)(v25 - 1);
              }
              while ( !v14 );
            }
            details::safemake_cotaskmem_string_nothrow(&v46, v23, v25);
            v27 = (__int64 *)((char *)this + 80);
            if ( (void **)((char *)this + 80) == &v46 )
            {
              v28 = v46;
            }
            else
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)this + 10,
                v46);
              v28 = 0LL;
            }
            if ( v28 )
              CoTaskMemFree(v28);
            v29 = *v27;
            if ( *v27 )
            {
              v32 = -1LL;
              do
                ++v32;
              while ( *(_WORD *)(v29 + 2 * v32) );
              *(_QWORD *)this |= (unsigned __int16)v32 << 16;
              *((_QWORD *)this + 7) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v29, (char *)this + 80) << 32;
            }
            if ( v7 )
            {
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 0x5Cu);
              v35 = (void **)details::safemake_cotaskmem_string_nothrow(&v48, InstanceOfChar, v34);
              v36 = (_QWORD *)((char *)this + 88);
              v37 = v35;
              if ( (void **)((char *)this + 88) != v35 )
              {
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)this + 11,
                  *v35);
                *v37 = 0LL;
              }
              if ( v48 )
                CoTaskMemFree(v48);
              if ( *v36 )
              {
                v38 = -1LL;
                do
                  ++v38;
                while ( *(_WORD *)(*v36 + 2 * v38) );
                v39 = *v4;
                *((_QWORD *)this + 1) |= (unsigned __int16)v38;
                v40 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(v39, 0x2Eu);
                if ( v40 )
                {
                  memset(v51, 0, sizeof(v51));
                  v42 = -1LL;
                  do
                    ++v42;
                  while ( v40[v42] );
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)v51,
                              (__int64)L"%lu:%.4s",
                              v42,
                              v40) >= 0 )
                  {
                    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      &v47,
                      v51[0],
                      0xFFFFFFFFFFFFFFFFuLL,
                      v43);
                    if ( (LPVOID *)((char *)this + 16) == &v47 )
                    {
                      v44 = v47;
                    }
                    else
                    {
                      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                        (void **)this + 2,
                        v47);
                      v44 = 0LL;
                    }
                    if ( v44 )
                      CoTaskMemFree(v44);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
                }
                *((_QWORD *)this + 7) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v41, (char *)this + 88);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
            *((_QWORD *)this + 4) = -1LL;
            *((_QWORD *)this + 5) = -1LL;
            SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
              a2,
              (unsigned __int16 **)this + 3,
              (PiiSafeShellitemParsingNameProperties *)((char *)this + 48));
            if ( !IShellItem_IsPartialCloudFilePlaceholder(a2) || (v14 = IsFolderNotStreamItem(a2) == 0, v30 = 1, v14) )
              v30 = 0;
            *((_BYTE *)this + 64) = v30;
            if ( v21 )
              CoTaskMemFree(v21);
          }
          *((_BYTE *)this + 100) = 1;
        }
      }
    }
  }
}
