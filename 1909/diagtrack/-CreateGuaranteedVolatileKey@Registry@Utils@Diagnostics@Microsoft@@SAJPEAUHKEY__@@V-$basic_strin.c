/*
 * XREFs of ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180080260
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180086708 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080764 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::CreateGuaranteedVolatileKey(
        __int64 a1,
        const void **a2,
        HKEY *a3)
{
  void **v5; // rax
  int v6; // edi
  int Key; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // [rsp+28h] [rbp-69h]
  int v14; // [rsp+28h] [rbp-69h]
  HKEY hKey; // [rsp+38h] [rbp-59h] BYREF
  __int128 v16; // [rsp+48h] [rbp-49h]
  __int64 v17; // [rsp+58h] [rbp-39h]
  __int128 v18[2]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v19[4]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v17 = -2LL;
  v5 = (void **)std::wstring::wstring((__int64)v18, a2);
  std::operator+<wchar_t>((__int64)v19, v5, L"\\Probe");
  std::wstring::_Tidy_deallocate((__int64)v18);
  hKey = 0LL;
  v6 = 0;
  while ( 1 )
  {
    v18[0] = *(_OWORD *)a2;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v18, a3, 0LL, v13, 1u);
    v8 = Key;
    if ( Key < 0 )
      break;
    v9 = v19;
    if ( v19[3] >= 8uLL )
      v9 = (_QWORD *)v19[0];
    *(_QWORD *)&v16 = v9;
    *((_QWORD *)&v16 + 1) = v19[2];
    v18[0] = v16;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v18, &hKey, 0LL, v14, 0) == -2147023875 )
    {
      v8 = 0;
      goto LABEL_14;
    }
    v18[0] = *(_OWORD *)a2;
    Key = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE);
    v8 = Key;
    if ( Key < 0 )
    {
      v11 = 1658LL;
      goto LABEL_12;
    }
    if ( (unsigned int)++v6 >= 3 )
    {
      v8 = -2147467259;
      v10 = 2147500037LL;
      v11 = 1662LL;
      goto LABEL_13;
    }
  }
  v11 = 1649LL;
LABEL_12:
  v10 = (unsigned int)Key;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
    (const char *)v10);
LABEL_14:
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return v8;
}
