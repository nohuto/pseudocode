/*
 * XREFs of ??R_lambda_b7e798d434c84a7ffd4cb22790572497_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x18016E364
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x18016E734 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180112208 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180151778 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_b7e798d434c84a7ffd4cb22790572497_::operator()(__int64 *a1, __int128 *a2, HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  signed int v11; // ecx
  DWORD v12; // eax
  WCHAR *v13; // r8
  LPBYTE v14; // rbx
  LSTATUS v15; // eax
  const struct std::nothrow_t *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdi
  bool v20; // zf
  bool v21; // sf
  char v22; // of
  LPWSTR *v23; // rax
  __int64 v24; // rcx
  const struct std::nothrow_t *v25; // rdx
  DWORD cchValueName; // [rsp+40h] [rbp-79h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-75h] BYREF
  DWORD Type; // [rsp+48h] [rbp-71h] BYREF
  DWORD v30; // [rsp+50h] [rbp-69h] BYREF
  LPBYTE lpData; // [rsp+58h] [rbp-61h] BYREF
  __int128 v32; // [rsp+60h] [rbp-59h]
  __int128 v33; // [rsp+70h] [rbp-49h] BYREF
  int v34[4]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v35; // [rsp+90h] [rbp-29h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-19h] BYREF
  LPWSTR lpValueName[3]; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring(lpValueName, 0x104uLL, 0);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v38 >= 8 )
      v7 = lpValueName[0];
    v8 = RegEnumValueW(a3, i, v7, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v8 != 234 )
    {
      v11 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
      if ( v11 < 0 )
        break;
    }
    v12 = cchValueName;
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      ++cchValueName;
      std::wstring::resize((char *)lpValueName, v12 + 1, v9, v10);
    }
    std::make_unique<enum gsl::byte [0],0>(&lpData, cbData);
    v13 = (WCHAR *)lpValueName;
    if ( v38 >= 8 )
      v13 = lpValueName[0];
    v14 = lpData;
    v15 = RegEnumValueW(a3, i, v13, &cchValueName, 0LL, &Type, lpData, &cbData);
    LODWORD(v19) = v15;
    v22 = 0;
    v20 = v15 == 0;
    v21 = v15 < 0;
    if ( v15 )
      goto LABEL_27;
    std::wstring::resize((char *)lpValueName, cchValueName, v17, v18);
    v19 = *a1;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v33,
      (__int64)v14,
      cbData);
    *(_OWORD *)v34 = v33;
    v23 = lpValueName;
    if ( v38 >= 8 )
      v23 = (LPWSTR *)lpValueName[0];
    *(_QWORD *)&v32 = v23;
    *((LPWSTR *)&v32 + 1) = lpValueName[2];
    v35 = v32;
    v36 = *a2;
    v30 = Type;
    v24 = *(_QWORD *)(v19 + 56);
    if ( !v24 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_27:
      if ( !(v21 ^ v22 | v20) )
        LODWORD(v19) = (unsigned __int16)v15 | 0x80070000;
LABEL_29:
      if ( v14 )
        operator delete(v14, v16);
      std::wstring::_Tidy_deallocate((char **)lpValueName);
      return (unsigned int)v19;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v24 + 16LL))(
            v24,
            &v36,
            &v35,
            &v30,
            v34) )
    {
      LODWORD(v19) = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7DD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x8007065BLL);
      goto LABEL_29;
    }
    if ( v14 )
      operator delete(v14, v25);
    std::wstring::_Tidy_deallocate((char **)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      1972LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((char **)lpValueName);
  return 0LL;
}
