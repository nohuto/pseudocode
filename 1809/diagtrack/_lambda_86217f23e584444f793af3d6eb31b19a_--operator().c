/*
 * XREFs of _lambda_86217f23e584444f793af3d6eb31b19a_::operator() @ 0x18005FA68
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_86217f23e584444f793af3d6eb31b19a_::operator()(__int64 a1, __int128 *a2, HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  __int64 v11; // rdx
  LPWSTR *v12; // rax
  WCHAR *v13; // r8
  LPBYTE v14; // rbx
  LSTATUS v15; // eax
  const struct std::nothrow_t *v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edi
  LPWSTR *v19; // rax
  LPWSTR *v20; // rax
  __int64 v21; // rcx
  const struct std::nothrow_t *v22; // rdx
  DWORD cchValueName; // [rsp+48h] [rbp-89h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-85h] BYREF
  DWORD Type; // [rsp+50h] [rbp-81h] BYREF
  DWORD v27; // [rsp+58h] [rbp-79h] BYREF
  LPBYTE lpData; // [rsp+60h] [rbp-71h] BYREF
  __int128 v29; // [rsp+68h] [rbp-69h]
  __int128 v30; // [rsp+78h] [rbp-59h]
  __int64 v31; // [rsp+88h] [rbp-49h]
  int v32[4]; // [rsp+98h] [rbp-39h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-19h] BYREF
  LPWSTR lpValueName[2]; // [rsp+C8h] [rbp-9h] BYREF
  unsigned __int64 v36; // [rsp+D8h] [rbp+7h]
  unsigned __int64 v37; // [rsp+E0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v31 = -2LL;
  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring((__int64)lpValueName, 0x104uLL, 0LL);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v37 >= 8 )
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
      if ( v10 > v36 )
      {
        std::wstring::append(lpValueName, v10 - v36, 0LL);
      }
      else
      {
        v36 = v10;
        v12 = lpValueName;
        if ( v37 >= 8 )
          v12 = (LPWSTR *)lpValueName[0];
        *((_WORD *)v12 + v11) = 0;
      }
    }
    std::make_unique<enum gsl::byte [0],0>(&lpData, cbData);
    v13 = (WCHAR *)lpValueName;
    if ( v37 >= 8 )
      v13 = lpValueName[0];
    v14 = lpData;
    v15 = RegEnumValueW(a3, i, v13, &cchValueName, 0LL, &Type, lpData, &cbData);
    v18 = v15;
    if ( v15 )
    {
      if ( v15 > 0 )
        v18 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_41;
    }
    if ( cchValueName > v36 )
    {
      std::wstring::append(lpValueName, cchValueName - v36, 0LL);
    }
    else
    {
      v36 = cchValueName;
      v19 = lpValueName;
      if ( v37 >= 8 )
        v19 = (LPWSTR *)lpValueName[0];
      *((_WORD *)v19 + cchValueName) = 0;
    }
    *(_QWORD *)&v29 = cbData;
    *((_QWORD *)&v29 + 1) = v14;
    if ( !v14 && cbData )
    {
      _o_terminate(v17);
      __debugbreak();
    }
    *(_OWORD *)v32 = v29;
    v20 = lpValueName;
    if ( v37 >= 8 )
      v20 = (LPWSTR *)lpValueName[0];
    *(_QWORD *)&v30 = v20;
    *((_QWORD *)&v30 + 1) = v36;
    v33 = v30;
    v34 = *a2;
    v27 = Type;
    v21 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
    if ( !v21 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v21 + 16LL))(
            v21,
            &v34,
            &v33,
            &v27,
            v32) )
    {
      v18 = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x8007065BLL);
LABEL_41:
      if ( v14 )
        operator delete(v14, v16);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      return v18;
    }
    if ( v14 )
      operator delete(v14, v22);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x681,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)lpValueName);
  return 0LL;
}
