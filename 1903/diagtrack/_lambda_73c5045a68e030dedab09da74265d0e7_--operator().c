/*
 * XREFs of _lambda_73c5045a68e030dedab09da74265d0e7_::operator() @ 0x180050874
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180051018 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18003B948 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18003DBDC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_73c5045a68e030dedab09da74265d0e7_::operator()(__int64 *a1, __int128 *a2, HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  unsigned __int64 v11; // rdx
  LPWSTR *v12; // rax
  WCHAR *v13; // r8
  LPBYTE v14; // rbx
  LSTATUS v15; // eax
  unsigned int v16; // edi
  LPWSTR *v17; // rax
  __int64 v18; // rdi
  LPWSTR *v19; // rax
  __int64 v20; // rcx
  DWORD cchValueName; // [rsp+48h] [rbp-89h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-85h] BYREF
  DWORD Type; // [rsp+50h] [rbp-81h] BYREF
  DWORD v25; // [rsp+58h] [rbp-79h] BYREF
  LPBYTE lpData; // [rsp+60h] [rbp-71h] BYREF
  __int128 v27; // [rsp+68h] [rbp-69h]
  __int64 v28; // [rsp+78h] [rbp-59h]
  __int128 v29; // [rsp+88h] [rbp-49h] BYREF
  int v30[4]; // [rsp+98h] [rbp-39h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v32; // [rsp+B8h] [rbp-19h] BYREF
  LPWSTR lpValueName[2]; // [rsp+C8h] [rbp-9h] BYREF
  unsigned __int64 v34; // [rsp+D8h] [rbp+7h]
  unsigned __int64 v35; // [rsp+E0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v28 = -2LL;
  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring((__int64)lpValueName, 0x104uLL, 0LL);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v35 >= 8 )
      v7 = lpValueName[0];
    v8 = RegEnumValueW(a3, i, v7, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v8 != 234 )
    {
      v9 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
      if ( v9 < 0 )
        break;
    }
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      v10 = cchValueName + 1;
      cchValueName = v10;
      v11 = v10;
      if ( v10 > v34 )
      {
        std::wstring::append(lpValueName, v10 - v34, 0);
      }
      else
      {
        v12 = lpValueName;
        if ( v35 >= 8 )
          v12 = (LPWSTR *)lpValueName[0];
        v34 = v11;
        *((_WORD *)v12 + v11) = 0;
      }
    }
    std::make_unique<unsigned char [0],0>(&lpData, cbData);
    v13 = (WCHAR *)lpValueName;
    if ( v35 >= 8 )
      v13 = lpValueName[0];
    v14 = lpData;
    v15 = RegEnumValueW(a3, i, v13, &cchValueName, 0LL, &Type, lpData, &cbData);
    v16 = v15;
    if ( v15 )
    {
      if ( v15 > 0 )
        v16 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_38;
    }
    if ( cchValueName > v34 )
    {
      std::wstring::append(lpValueName, cchValueName - v34, 0);
    }
    else
    {
      v17 = lpValueName;
      if ( v35 >= 8 )
        v17 = (LPWSTR *)lpValueName[0];
      v34 = cchValueName;
      *((_WORD *)v17 + cchValueName) = 0;
    }
    v18 = *a1;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v29,
      (__int64)v14,
      cbData);
    *(_OWORD *)v30 = v29;
    v19 = lpValueName;
    if ( v35 >= 8 )
      v19 = (LPWSTR *)lpValueName[0];
    *(_QWORD *)&v27 = v19;
    *((_QWORD *)&v27 + 1) = v34;
    v31 = v27;
    v32 = *a2;
    v25 = Type;
    v20 = *(_QWORD *)(v18 + 56);
    if ( !v20 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v20 + 16LL))(
            v20,
            &v32,
            &v31,
            &v25,
            v30) )
    {
      v16 = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x8007065BLL);
LABEL_38:
      if ( v14 )
        operator delete(v14);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      return v16;
    }
    if ( v14 )
      operator delete(v14);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      1959LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)lpValueName);
  return 0LL;
}
