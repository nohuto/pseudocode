/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180124E10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007255C (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180075700 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011D6CC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_589a4d076a498b452f0d83ff354fd074_::operator() @ 0x1801263D8 (_lambda_589a4d076a498b452f0d83ff354fd074_--operator().c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801EFA6C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // r15d
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  int v7; // eax
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // eax
  int v11; // eax
  void **v12; // rax
  unsigned int *v13; // rdi
  unsigned __int32 v14; // eax
  DWORD v15; // edx
  _OWORD *ValueFromRegKeyQueryResult; // rax
  _QWORD **v17; // r12
  _QWORD *v18; // rbx
  BOOL v19; // eax
  int v20; // r13d
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v26; // [rsp+30h] [rbp-F8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-F0h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-E8h] BYREF
  DWORD Type; // [rsp+44h] [rbp-E4h] BYREF
  int v30; // [rsp+48h] [rbp-E0h] BYREF
  __int128 v31; // [rsp+50h] [rbp-D8h] BYREF
  int *v32; // [rsp+60h] [rbp-C8h]
  char v33; // [rsp+68h] [rbp-C0h]
  void *Block; // [rsp+70h] [rbp-B8h] BYREF
  LPBYTE lpData; // [rsp+78h] [rbp-B0h] BYREF
  int *v36; // [rsp+80h] [rbp-A8h]
  __int64 v37; // [rsp+88h] [rbp-A0h]
  _OWORD v38[2]; // [rsp+90h] [rbp-98h] BYREF
  _OWORD v39[2]; // [rsp+B0h] [rbp-78h] BYREF
  char v40[32]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v37 = -2LL;
  v36 = a2;
  v4 = 0;
  v26 = 0;
  v30 = 0;
  *(_QWORD *)&v38[0] = a1;
  *((_QWORD *)&v38[0] + 1) = &v26;
  v31 = v38[0];
  v32 = &v30;
  v33 = 1;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v38[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v38[0]) = 0;
  hKey = 0LL;
  v5 = (const WCHAR *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v6 = RegOpenKeyExW(*(HKEY *)(a1 + 40), v5, 0, 0x20019u, &hKey);
  if ( !v6 )
  {
    if ( !*(_BYTE *)(a1 + 116) )
      goto LABEL_70;
    v7 = *(_DWORD *)(a1 + 120);
    if ( v7 == 10 && !*(_QWORD *)(a1 + 96) && !*(_DWORD *)(a1 + 112) )
    {
      v26 = 1;
      *a2 = 1;
      std::wstring::_Tidy_deallocate((__int64)v38);
      if ( hKey )
LABEL_68:
        RegCloseKey(hKey);
LABEL_69:
      v33 = 0;
      lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v31);
      return a2;
    }
    if ( v7 == 11 && !*(_QWORD *)(a1 + 96) && !*(_DWORD *)(a1 + 112) )
    {
      v26 = 0;
      *a2 = 0;
      std::wstring::_Tidy_deallocate((__int64)v38);
      if ( hKey )
        goto LABEL_68;
      goto LABEL_69;
    }
    v8 = (const WCHAR *)(a1 + 80);
    v9 = (const WCHAR *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v9 = *(const WCHAR **)v8;
    v10 = RegQueryValueExW(hKey, v9, 0LL, 0LL, 0LL, &cbData);
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        v21 = 1;
        if ( *(_DWORD *)(a1 + 120) == 11 )
        {
          v26 = 1;
        }
        else
        {
          v22 = v26;
          if ( *(_BYTE *)(a1 + 192) )
            v22 = 1;
          v21 = v22;
          v26 = v22;
        }
        *a2 = v21;
        std::wstring::_Tidy_deallocate((__int64)v38);
        if ( !hKey )
          goto LABEL_69;
        goto LABEL_68;
      }
    }
    else if ( *(_BYTE *)(a1 + 116) )
    {
      v11 = *(_DWORD *)(a1 + 120);
      if ( v11 == 10 )
      {
        v26 = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((__int64)v38);
        if ( hKey )
          goto LABEL_68;
        goto LABEL_69;
      }
      if ( v11 == 11 )
      {
        v26 = 0;
        *a2 = 0;
        std::wstring::_Tidy_deallocate((__int64)v38);
        if ( hKey )
          goto LABEL_68;
        goto LABEL_69;
      }
      v12 = (void **)std::make_unique<unsigned char [0],0>(&Block, cbData);
      std::unique_ptr<unsigned char [0]>::operator=((void **)&lpData, v12);
      if ( Block )
        operator delete(Block);
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      v13 = (unsigned int *)lpData;
      v14 = RegQueryValueExW(hKey, v8, 0LL, &Type, lpData, &cbData);
      if ( v14 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          167LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)v14);
      v15 = Type;
      if ( Type != *(_DWORD *)(a1 + 112) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          172LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x64A);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v39,
                                     v15,
                                     v13,
                                     cbData);
      std::wstring::operator=(v38, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)v39);
      if ( Type )
      {
        if ( Type <= 2 )
          goto LABEL_42;
        if ( Type != 3 )
        {
          if ( Type == 4 )
          {
            v4 = 8;
            goto LABEL_44;
          }
          if ( Type != 5 )
          {
            if ( Type > 7 )
            {
              if ( Type == 11 )
                v4 = 10;
LABEL_44:
              v17 = *(_QWORD ***)(a1 + 136);
              v18 = *v17;
              v19 = v26;
              while ( v18 != v17 )
              {
                std::wstring::wstring((char *)v39, &pwsz);
                std::wstring::wstring(v40, &pwsz);
                v20 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        (unsigned int)v38,
                        (unsigned int)v40,
                        (int)v18 + 16,
                        (unsigned int)v39,
                        v4,
                        *(_QWORD *)(a1 + 116));
                std::wstring::_Tidy_deallocate((__int64)v40);
                std::wstring::_Tidy_deallocate((__int64)v39);
                v19 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(
                         (BOOL *)&Block,
                         v20,
                         *(_QWORD *)(a1 + 116));
                v26 = v19;
                if ( v19 )
                  break;
                v18 = (_QWORD *)*v18;
              }
              *a2 = v19;
              std::wstring::_Tidy_deallocate((__int64)v38);
              if ( v13 )
                operator delete(v13);
              if ( !hKey )
                goto LABEL_69;
              goto LABEL_68;
            }
LABEL_42:
            v4 = 1;
            goto LABEL_44;
          }
        }
      }
      v4 = 14;
      goto LABEL_44;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      162LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v10);
  }
  if ( v6 == 2 )
  {
    v23 = 1;
    if ( *(_DWORD *)(a1 + 120) == 11 )
    {
      v26 = 1;
    }
    else
    {
      v24 = v26;
      if ( *(_BYTE *)(a1 + 192) )
        v24 = 1;
      v23 = v24;
      v26 = v24;
    }
    *a2 = v23;
    std::wstring::_Tidy_deallocate((__int64)v38);
    if ( !hKey )
      goto LABEL_69;
    goto LABEL_68;
  }
LABEL_70:
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    123LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
    (const char *)v6);
  if ( v33 )
  {
    v33 = 0;
    lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v31);
  }
  return v36;
}
