/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800719B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006A738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070F80 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800775A4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007827C (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x1800794D0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180121F3C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x18014D388 (_lambda_13bffe04ab2cc84e16a10639d7c79c26_--operator().c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // ebx
  BYTE *v5; // rdi
  int v6; // r13d
  const WCHAR *v7; // rdx
  unsigned __int32 v8; // eax
  int v9; // eax
  const WCHAR *v10; // rsi
  const WCHAR *v11; // rdx
  unsigned __int32 Value; // eax
  void **v14; // rsi
  void **v15; // rax
  int v16; // r10d
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  _QWORD *v20; // rcx
  unsigned int v21; // eax
  const struct std::nothrow_t *v22; // rdx
  BYTE **v23; // rax
  const struct std::nothrow_t *v24; // rdx
  unsigned __int32 v25; // eax
  _QWORD *ValueFromRegKeyQueryResult; // rax
  _QWORD *v27; // rcx
  int v28; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-1D8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-1D8h]
  unsigned int phkResultb; // [rsp+20h] [rbp-1D8h]
  __int64 v32; // [rsp+50h] [rbp-1A8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1A0h] BYREF
  DWORD cbData[2]; // [rsp+60h] [rbp-198h] BYREF
  _QWORD v35[3]; // [rsp+68h] [rbp-190h] BYREF
  __int64 v36; // [rsp+80h] [rbp-178h]
  int v37; // [rsp+88h] [rbp-170h] BYREF
  void *v38[2]; // [rsp+90h] [rbp-168h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-158h] BYREF
  BYTE *v40; // [rsp+B0h] [rbp-148h] BYREF
  unsigned int v41; // [rsp+B8h] [rbp-140h]
  int v42; // [rsp+BCh] [rbp-13Ch]
  int v43; // [rsp+C0h] [rbp-138h]
  int v44; // [rsp+C4h] [rbp-134h]
  int *v45; // [rsp+C8h] [rbp-130h]
  _QWORD v46[4]; // [rsp+D0h] [rbp-128h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-108h]
  __int128 v48; // [rsp+100h] [rbp-F8h]
  wchar_t *v49; // [rsp+110h] [rbp-E8h]
  __int64 v50; // [rsp+118h] [rbp-E0h]
  __int128 v51; // [rsp+120h] [rbp-D8h]
  __int128 v52; // [rsp+130h] [rbp-C8h] BYREF
  __int128 v53; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v54; // [rsp+150h] [rbp-A8h] BYREF
  __int128 v55; // [rsp+160h] [rbp-98h] BYREF
  __int128 v56; // [rsp+170h] [rbp-88h] BYREF
  _QWORD *v57; // [rsp+180h] [rbp-78h] BYREF
  __int128 v58; // [rsp+188h] [rbp-70h]
  unsigned __int64 v59; // [rsp+198h] [rbp-60h]
  _OWORD v60[2]; // [rsp+1A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v45 = a2;
  LODWORD(v32) = 0;
  v37 = 0;
  v35[0] = a1;
  v35[1] = &v32;
  v35[2] = &v37;
  v4 = 1;
  LOBYTE(v36) = 1;
  cbData[0] = 0;
  cbData[1] = 0;
  v5 = 0LL;
  v40 = 0LL;
  v6 = 0;
  *((_QWORD *)&v58 + 1) = 0LL;
  v59 = 7LL;
  LOWORD(v57) = 0;
  hKey = 0LL;
  v7 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v7 = *(const WCHAR **)v7;
  v8 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v7, 0, 0x20019u, &hKey);
  if ( !v8 )
    goto LABEL_6;
  if ( v8 != 2 )
  {
    do
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v8,
        phkResult);
LABEL_6:
      ;
    }
    while ( !*(_BYTE *)(a1 + 132) );
    v9 = *(_DWORD *)(a1 + 136);
    if ( v9 == 10 )
      goto LABEL_56;
    if ( v9 == 11 && !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 128) )
    {
      LODWORD(v32) = 0;
      *a2 = 0;
      std::wstring::_Tidy_deallocate((__int64)&v57);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( (_BYTE)v36 )
      {
        LOBYTE(v36) = 0;
        lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
      }
      return a2;
    }
    while ( 1 )
    {
      v10 = (const WCHAR *)(a1 + 96);
      v11 = (const WCHAR *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v11 = *(const WCHAR **)v10;
      Value = RegQueryValueExW(hKey, v11, 0LL, 0LL, 0LL, cbData);
      if ( Value )
      {
        if ( Value != 2 )
LABEL_14:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xA4,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)Value,
            phkResulta);
        if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
          LODWORD(v32) = 1;
        else
          v4 = v32;
        *a2 = v4;
        std::wstring::_Tidy_deallocate((__int64)&v57);
        if ( hKey )
          RegCloseKey(hKey);
        if ( (_BYTE)v36 )
        {
          LOBYTE(v36) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
        }
        return a2;
      }
      if ( !*(_BYTE *)(a1 + 132) )
        goto LABEL_14;
      v28 = *(_DWORD *)(a1 + 136);
      if ( v28 == 10 )
      {
        LODWORD(v32) = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((__int64)&v57);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( (_BYTE)v36 )
        {
          LOBYTE(v36) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
        }
        return a2;
      }
      if ( v28 == 11 )
      {
        LODWORD(v32) = 0;
        *a2 = 0;
        std::wstring::_Tidy_deallocate((__int64)&v57);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( (_BYTE)v36 )
        {
          LOBYTE(v36) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
        }
        return a2;
      }
      v23 = (BYTE **)std::make_unique<enum gsl::byte [0],0>(v38, cbData[0]);
      if ( &v40 != v23 )
      {
        v5 = *v23;
        *v23 = 0LL;
        v40 = v5;
      }
      if ( v38[0] )
        operator delete(v38[0], v24);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      v25 = RegQueryValueExW(hKey, v10, 0LL, &cbData[1], v5, cbData);
      if ( !v25 )
        break;
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v25,
        phkResultb);
LABEL_56:
      v27 = (_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v27 = (_QWORD *)*v27;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                              v27,
                              *(_QWORD *)(a1 + 112),
                              word_1802EBAA0,
                              0LL)
        && !*(_DWORD *)(a1 + 128) )
      {
        LODWORD(v32) = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((__int64)&v57);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( (_BYTE)v36 )
        {
          LOBYTE(v36) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
        }
        return a2;
      }
    }
    if ( cbData[1] == *(_DWORD *)(a1 + 128) )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v39,
        v5,
        cbData[0]);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v60,
                                     cbData[1],
                                     (__int64)&v39);
      std::wstring::operator=((__int64)&v57, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)v60);
      if ( !cbData[1] )
        goto LABEL_78;
      if ( cbData[1] <= 2 )
      {
LABEL_26:
        v6 = 1;
        goto LABEL_27;
      }
      if ( cbData[1] == 3 )
        goto LABEL_78;
      if ( cbData[1] != 4 )
      {
        if ( cbData[1] != 5 )
        {
          if ( cbData[1] > 7 )
          {
            if ( cbData[1] == 11 )
              v6 = 10;
            goto LABEL_27;
          }
          goto LABEL_26;
        }
LABEL_78:
        v6 = 14;
LABEL_27:
        v14 = *(void ***)(a1 + 144);
        v15 = (void **)*v14;
        v38[0] = *v14;
        v16 = v32;
        while ( v15 != v14 )
        {
          v17 = v15 + 4;
          v18 = *(_QWORD *)(a1 + 132);
          *(_QWORD *)&v47 = word_1802EBAA0;
          *((_QWORD *)&v47 + 1) = 0LL;
          v19 = v17[2];
          if ( v17[3] >= 8uLL )
            v17 = (_QWORD *)*v17;
          *(_QWORD *)&v48 = v17;
          *((_QWORD *)&v48 + 1) = v19;
          *(_QWORD *)&v51 = word_1802EBAA0;
          *((_QWORD *)&v51 + 1) = 0LL;
          v20 = &v57;
          if ( v59 >= 8 )
            v20 = v57;
          *(_QWORD *)&v39 = v20;
          *((_QWORD *)&v39 + 1) = *((_QWORD *)&v58 + 1);
          v46[2] = word_1802EBAA0;
          v46[3] = 0LL;
          v52 = (unsigned __int64)word_1802EBAA0;
          LOBYTE(v41) = 0;
          v42 = 0;
          v53 = v47;
          v54 = v48;
          v49 = word_1802EBAA0;
          v50 = 0LL;
          v55 = (unsigned __int64)word_1802EBAA0;
          LOBYTE(v43) = 0;
          v44 = 0;
          v56 = v51;
          v60[0] = v39;
          v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  (unsigned int)v60,
                  (unsigned int)&v56,
                  v43,
                  (unsigned int)&v55,
                  (__int64)&v54,
                  (__int64)&v53,
                  v41,
                  (__int64)&v52,
                  v6,
                  v18);
          v16 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v46, v21, *(_QWORD *)(a1 + 132));
          LODWORD(v32) = v16;
          if ( v16 == 1 )
            break;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)v38);
          v15 = (void **)v38[0];
        }
        *a2 = v16;
        std::wstring::_Tidy_deallocate((__int64)&v57);
        if ( v5 )
          operator delete(v5, v22);
        if ( hKey )
          RegCloseKey(hKey);
        if ( (_BYTE)v36 )
        {
          LOBYTE(v36) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
        }
        return a2;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)0x87C52305LL,
        phkResultb);
    }
    v6 = 8;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
    LODWORD(v32) = 1;
  else
    v4 = v32;
  *a2 = v4;
  std::wstring::_Tidy_deallocate((__int64)&v57);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( (_BYTE)v36 )
  {
    LOBYTE(v36) = 0;
    lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v35);
  }
  return a2;
}
