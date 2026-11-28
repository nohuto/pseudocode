/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180169A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008D820 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801607D8 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_a5103a67268948d099b310efa94b174d_::operator() @ 0x180166010 (_lambda_a5103a67268948d099b310efa94b174d_--operator().c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18025A4B4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // ebx
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  int v7; // eax
  const WCHAR *v8; // rsi
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // eax
  int v11; // eax
  const struct std::nothrow_t *v12; // rax
  const struct std::nothrow_t *v13; // rdx
  LPBYTE v14; // rdi
  unsigned __int32 v15; // eax
  wil::details::in1diag3 *v16; // rcx
  DWORD v17; // edx
  _OWORD *ValueFromRegKeyQueryResult; // rax
  _QWORD *v19; // rsi
  _QWORD *v20; // rax
  BOOL v21; // r10d
  _QWORD *v22; // rcx
  __int64 v23; // rax
  __int128 *v24; // rax
  int v25; // eax
  const struct std::nothrow_t *v26; // rdx
  int v27; // ebx
  int v28; // ebx
  int v30; // [rsp+30h] [rbp-168h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-160h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-158h] BYREF
  DWORD Type; // [rsp+44h] [rbp-154h] BYREF
  int v34; // [rsp+48h] [rbp-150h] BYREF
  __m128i v35; // [rsp+50h] [rbp-148h] BYREF
  int *v36; // [rsp+60h] [rbp-138h]
  char v37; // [rsp+68h] [rbp-130h]
  void *v38[2]; // [rsp+70h] [rbp-128h] BYREF
  LPBYTE lpData; // [rsp+80h] [rbp-118h] BYREF
  int *v40; // [rsp+88h] [rbp-110h]
  __m128i v41; // [rsp+90h] [rbp-108h] BYREF
  BOOL v42; // [rsp+A0h] [rbp-F8h] BYREF
  const WCHAR *v43; // [rsp+B0h] [rbp-E8h]
  __int64 v44; // [rsp+B8h] [rbp-E0h]
  __int128 v45; // [rsp+C0h] [rbp-D8h]
  const WCHAR *v46; // [rsp+D0h] [rbp-C8h]
  __int64 v47; // [rsp+D8h] [rbp-C0h]
  __int64 v48; // [rsp+E0h] [rbp-B8h]
  __int128 v49; // [rsp+F0h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+100h] [rbp-98h] BYREF
  __int128 v51; // [rsp+110h] [rbp-88h] BYREF
  __int128 v52; // [rsp+120h] [rbp-78h] BYREF
  __int64 v53; // [rsp+130h] [rbp-68h]
  unsigned __int64 v54; // [rsp+138h] [rbp-60h]
  __m128i v55; // [rsp+140h] [rbp-58h] BYREF
  int *v56; // [rsp+150h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v48 = -2LL;
  v40 = a2;
  v30 = 0;
  v34 = 0;
  v55.m128i_i64[0] = a1;
  v55.m128i_i64[1] = (__int64)&v30;
  v56 = &v34;
  v35 = v55;
  v36 = &v34;
  v37 = 1;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v4 = 0;
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52) = 0;
  hKey = 0LL;
  v5 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v6 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v5, 0, 0x20019u, &hKey);
  if ( !v6 )
  {
    if ( !*(_BYTE *)(a1 + 132) )
      goto LABEL_79;
    v7 = *(_DWORD *)(a1 + 136);
    if ( v7 == 10 && !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 128) )
    {
      v30 = 1;
      *a2 = 1;
      std::wstring::_Tidy_deallocate((__int64)&v52);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_78;
    }
    if ( v7 == 11 && !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 128) )
    {
      v30 = 0;
      *a2 = 0;
      std::wstring::_Tidy_deallocate((__int64)&v52);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_78;
    }
    v8 = (const WCHAR *)(a1 + 96);
    v9 = (const WCHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v9 = *(const WCHAR **)v8;
    v10 = RegQueryValueExW(hKey, v9, 0LL, 0LL, 0LL, &cbData);
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
        {
          v27 = 1;
          v30 = 1;
        }
        else
        {
          v27 = v30;
        }
        *a2 = v27;
        std::wstring::_Tidy_deallocate((__int64)&v52);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_78;
      }
    }
    else if ( *(_BYTE *)(a1 + 132) )
    {
      v11 = *(_DWORD *)(a1 + 136);
      if ( v11 == 10 )
      {
        v30 = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((__int64)&v52);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_78;
      }
      if ( v11 == 11 )
      {
        v30 = 0;
        *a2 = 0;
        std::wstring::_Tidy_deallocate((__int64)&v52);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_78;
      }
      v12 = (const struct std::nothrow_t *)std::make_unique<enum gsl::byte [0],0>(v38, cbData);
      std::unique_ptr<wchar_t [0]>::operator=((void **)&lpData, v12);
      if ( v38[0] )
        operator delete(v38[0], v13);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      v14 = lpData;
      v15 = RegQueryValueExW(hKey, v8, 0LL, &Type, lpData, &cbData);
      v16 = retaddr;
      if ( v15 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          169LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)v15);
      v17 = Type;
      if ( Type != *(_DWORD *)(a1 + 128) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          174LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x64A);
      v38[0] = (void *)cbData;
      v38[1] = v14;
      if ( !v14 && cbData )
      {
        _o_terminate(v16);
        __debugbreak();
      }
      v41 = *(__m128i *)v38;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     &v55,
                                     v17,
                                     &v41);
      std::wstring::operator=(&v52, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)&v55);
      if ( Type )
      {
        if ( Type <= 2 )
          goto LABEL_49;
        if ( Type != 3 )
        {
          if ( Type == 4 )
          {
            v4 = 8;
            goto LABEL_51;
          }
          if ( Type != 5 )
          {
            if ( Type > 7 )
            {
              if ( Type == 11 )
                v4 = 10;
LABEL_51:
              v19 = *(_QWORD **)(a1 + 144);
              v20 = (_QWORD *)*v19;
              v38[0] = *(void **)v19;
              v21 = v30;
              while ( v20 != v19 )
              {
                v43 = &pwsz;
                v44 = 0LL;
                v49 = (unsigned __int64)&pwsz;
                v22 = v20 + 4;
                if ( v20[7] >= 8uLL )
                  v22 = (_QWORD *)v20[4];
                v23 = v20[6];
                *(_QWORD *)&v45 = v22;
                *((_QWORD *)&v45 + 1) = v23;
                v50 = v45;
                v46 = &pwsz;
                v47 = 0LL;
                v51 = (unsigned __int64)&pwsz;
                v24 = &v52;
                if ( v54 >= 8 )
                  v24 = (__int128 *)v52;
                v41.m128i_i64[0] = (__int64)v24;
                v41.m128i_i64[1] = v53;
                v55 = v41;
                v25 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        (unsigned int)&v55,
                        (unsigned int)&v51,
                        (unsigned int)&v50,
                        (unsigned int)&v49,
                        v4,
                        *(_QWORD *)(a1 + 132));
                v21 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v42, v25, *(_QWORD *)(a1 + 132));
                v30 = v21;
                if ( v21 )
                  break;
                std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)v38);
                v20 = v38[0];
              }
              *a2 = v21;
              std::wstring::_Tidy_deallocate((__int64)&v52);
              if ( v14 )
                operator delete(v14, v26);
              if ( !hKey )
                goto LABEL_78;
LABEL_77:
              RegCloseKey(hKey);
LABEL_78:
              v37 = 0;
              lambda_a5103a67268948d099b310efa94b174d_::operator()(&v35);
              return a2;
            }
LABEL_49:
            v4 = 1;
            goto LABEL_51;
          }
        }
      }
      v4 = 14;
      goto LABEL_51;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      164LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v10);
  }
  if ( v6 == 2 )
  {
    if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
    {
      v28 = 1;
      v30 = 1;
    }
    else
    {
      v28 = v30;
    }
    *a2 = v28;
    std::wstring::_Tidy_deallocate((__int64)&v52);
    if ( !hKey )
      goto LABEL_78;
    goto LABEL_77;
  }
LABEL_79:
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    125LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
    (const char *)v6);
  if ( v37 )
  {
    v37 = 0;
    lambda_a5103a67268948d099b310efa94b174d_::operator()(&v35);
  }
  return v40;
}
