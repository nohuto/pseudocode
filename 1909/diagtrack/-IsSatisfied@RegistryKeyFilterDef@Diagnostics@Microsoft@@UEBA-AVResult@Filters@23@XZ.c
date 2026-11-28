/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007E7FC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180082AB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180165CF8 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_3405c9a2f90c214736d19e0e79d00040_::operator() @ 0x18016B870 (_lambda_3405c9a2f90c214736d19e0e79d00040_--operator().c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180286FB0 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // ebx
  int v5; // r13d
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  int v8; // eax
  char *v9; // rcx
  char *v10; // rcx
  const WCHAR *v11; // rsi
  const WCHAR *v12; // rdx
  unsigned __int32 v13; // eax
  int v14; // eax
  void **v15; // rax
  LPBYTE v16; // rdi
  unsigned __int32 v17; // eax
  _OWORD *ValueFromRegKeyQueryResult; // rax
  void **v19; // rsi
  void **v20; // rax
  BOOL v21; // r9d
  _QWORD *v22; // rcx
  void *v23; // rax
  __int128 *v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v29; // [rsp+30h] [rbp-168h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-160h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-158h] BYREF
  DWORD Type; // [rsp+44h] [rbp-154h] BYREF
  int v33; // [rsp+48h] [rbp-150h] BYREF
  void *v34; // [rsp+50h] [rbp-148h] BYREF
  __int128 v35; // [rsp+58h] [rbp-140h] BYREF
  int *v36; // [rsp+68h] [rbp-130h]
  char v37; // [rsp+70h] [rbp-128h]
  __int128 v38; // [rsp+80h] [rbp-118h] BYREF
  LPBYTE lpData; // [rsp+90h] [rbp-108h] BYREF
  int *v40; // [rsp+98h] [rbp-100h]
  BOOL v41; // [rsp+A0h] [rbp-F8h] BYREF
  const WCHAR *v42; // [rsp+B0h] [rbp-E8h]
  __int64 v43; // [rsp+B8h] [rbp-E0h]
  __int128 v44; // [rsp+C0h] [rbp-D8h]
  const WCHAR *v45; // [rsp+D0h] [rbp-C8h]
  __int64 v46; // [rsp+D8h] [rbp-C0h]
  __int64 v47; // [rsp+E0h] [rbp-B8h]
  __int128 v48; // [rsp+F0h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+100h] [rbp-98h] BYREF
  __int128 v50; // [rsp+110h] [rbp-88h] BYREF
  __int128 v51; // [rsp+120h] [rbp-78h] BYREF
  __int64 v52; // [rsp+130h] [rbp-68h]
  unsigned __int64 v53; // [rsp+138h] [rbp-60h]
  __int128 v54; // [rsp+140h] [rbp-58h] BYREF
  int *v55; // [rsp+150h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v47 = -2LL;
  v40 = a2;
  v29 = 0;
  v33 = 0;
  *(_QWORD *)&v54 = a1;
  *((_QWORD *)&v54 + 1) = &v29;
  v55 = &v33;
  v35 = v54;
  v36 = &v33;
  v4 = 1;
  v37 = 1;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v5 = 0;
  v52 = 0LL;
  v53 = 7LL;
  LOWORD(v51) = 0;
  hKey = 0LL;
  v6 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v6 = *(const WCHAR **)v6;
  v7 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v6, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    if ( !*(_BYTE *)(a1 + 132) )
      goto LABEL_82;
    v8 = *(_DWORD *)(a1 + 136);
    if ( v8 == 10 )
    {
      v9 = (char *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v9 = *(char **)(a1 + 96);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9, *(_QWORD *)(a1 + 112), (char *)&pwsz, 0LL)
        && !*(_DWORD *)(a1 + 128) )
      {
        v29 = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((__int64)&v51);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_81;
      }
    }
    else if ( v8 == 11 )
    {
      v10 = (char *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v10 = *(char **)(a1 + 96);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v10, *(_QWORD *)(a1 + 112), (char *)&pwsz, 0LL)
        && !*(_DWORD *)(a1 + 128) )
      {
        v29 = 0;
        *a2 = 0;
        std::wstring::_Tidy_deallocate((__int64)&v51);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_81;
      }
    }
    v11 = (const WCHAR *)(a1 + 96);
    v12 = (const WCHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v12 = *(const WCHAR **)v11;
    v13 = RegQueryValueExW(hKey, v12, 0LL, 0LL, 0LL, &cbData);
    if ( v13 )
    {
      if ( v13 == 2 )
      {
        if ( *(_DWORD *)(a1 + 136) == 11 )
        {
          v29 = 1;
        }
        else
        {
          v26 = v29;
          if ( *(_BYTE *)(a1 + 160) )
            v26 = 1;
          v4 = v26;
          v29 = v26;
        }
        *a2 = v4;
        std::wstring::_Tidy_deallocate((__int64)&v51);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_81;
      }
    }
    else if ( *(_BYTE *)(a1 + 132) )
    {
      v14 = *(_DWORD *)(a1 + 136);
      if ( v14 == 10 )
      {
        v29 = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((__int64)&v51);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_81;
      }
      if ( v14 == 11 )
      {
        v29 = 0;
        *a2 = 0;
        std::wstring::_Tidy_deallocate((__int64)&v51);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_81;
      }
      v15 = (void **)std::make_unique<unsigned char [0],0>(&v34, cbData);
      std::unique_ptr<enum gsl::byte [0]>::operator=((void **)&lpData, v15);
      if ( v34 )
        operator delete(v34);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v11 = *(const WCHAR **)v11;
      v16 = lpData;
      v17 = RegQueryValueExW(hKey, v11, 0LL, &Type, lpData, &cbData);
      if ( v17 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          169LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)v17);
      if ( Type != *(_DWORD *)(a1 + 128) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          174LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x87C52305LL);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)&v38,
        (__int64)v16,
        cbData);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     &v54,
                                     Type,
                                     (__int64)&v38);
      std::wstring::operator=(&v51, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)&v54);
      if ( Type )
      {
        if ( Type <= 2 )
          goto LABEL_50;
        if ( Type != 3 )
        {
          if ( Type == 4 )
          {
            v5 = 8;
            goto LABEL_52;
          }
          if ( Type != 5 )
          {
            if ( Type > 7 )
            {
              if ( Type == 11 )
                v5 = 10;
LABEL_52:
              v19 = *(void ***)(a1 + 144);
              v20 = (void **)*v19;
              v34 = *v19;
              v21 = v29;
              while ( v20 != v19 )
              {
                v42 = &pwsz;
                v43 = 0LL;
                v48 = (unsigned __int64)&pwsz;
                v22 = v20 + 4;
                if ( (unsigned __int64)v20[7] >= 8 )
                  v22 = v20[4];
                v23 = v20[6];
                *(_QWORD *)&v44 = v22;
                *((_QWORD *)&v44 + 1) = v23;
                v49 = v44;
                v45 = &pwsz;
                v46 = 0LL;
                v50 = (unsigned __int64)&pwsz;
                v24 = &v51;
                if ( v53 >= 8 )
                  v24 = (__int128 *)v51;
                *(_QWORD *)&v38 = v24;
                *((_QWORD *)&v38 + 1) = v52;
                v54 = v38;
                v25 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        (unsigned int)&v54,
                        (unsigned int)&v50,
                        (unsigned int)&v49,
                        (unsigned int)&v48,
                        v5,
                        *(_QWORD *)(a1 + 132));
                v21 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v41, v25, *(_QWORD *)(a1 + 132));
                v29 = v21;
                if ( v21 )
                  break;
                std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v34);
                v20 = (void **)v34;
              }
              *a2 = v21;
              std::wstring::_Tidy_deallocate((__int64)&v51);
              if ( v16 )
                operator delete(v16);
              if ( !hKey )
                goto LABEL_81;
              goto LABEL_80;
            }
LABEL_50:
            v5 = 1;
            goto LABEL_52;
          }
        }
      }
      v5 = 14;
      goto LABEL_52;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      164LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v13);
  }
  if ( v7 == 2 )
  {
    if ( *(_DWORD *)(a1 + 136) == 11 )
    {
      v29 = 1;
    }
    else
    {
      v27 = v29;
      if ( *(_BYTE *)(a1 + 160) )
        v27 = 1;
      v4 = v27;
      v29 = v27;
    }
    *a2 = v4;
    std::wstring::_Tidy_deallocate((__int64)&v51);
    if ( !hKey )
      goto LABEL_81;
LABEL_80:
    RegCloseKey(hKey);
LABEL_81:
    v37 = 0;
    lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(&v35);
    return a2;
  }
LABEL_82:
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    125LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
    (const char *)v7);
  if ( v37 )
  {
    v37 = 0;
    lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(&v35);
  }
  return v40;
}
