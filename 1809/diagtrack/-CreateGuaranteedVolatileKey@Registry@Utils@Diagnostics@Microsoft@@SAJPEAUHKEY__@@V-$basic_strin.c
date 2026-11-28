/*
 * XREFs of ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18008BA74
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::CreateGuaranteedVolatileKey(
        __int64 a1,
        __m128i *a2,
        HKEY *a3)
{
  __m128i v5; // xmm1
  int v6; // edi
  int Key; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  int v12; // [rsp+28h] [rbp-69h]
  int v13; // [rsp+28h] [rbp-69h]
  HKEY hKey; // [rsp+38h] [rbp-59h] BYREF
  __int128 v15; // [rsp+48h] [rbp-49h]
  __int64 v16; // [rsp+58h] [rbp-39h]
  __int128 v17[2]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v16 = -2LL;
  v5 = *a2;
  v17[1] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  std::wstring::assign((char *)v17, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
  std::operator+<wchar_t>((__int64)v18, (void **)v17, L"\\Probe");
  std::wstring::_Tidy_deallocate((__int64)v17);
  hKey = 0LL;
  v6 = 0;
  while ( 1 )
  {
    v17[0] = (__int128)*a2;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v17, a3, 0LL, v12, 1u);
    v8 = Key;
    if ( Key < 0 )
      break;
    v9 = v18;
    if ( v18[3] >= 8uLL )
      v9 = (_QWORD *)v18[0];
    *(_QWORD *)&v15 = v9;
    *((_QWORD *)&v15 + 1) = v18[2];
    v17[0] = v15;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v17, &hKey, 0LL, v13, 0) == -2147023875 )
    {
      v8 = 0;
      goto LABEL_13;
    }
    v17[0] = (__int128)*a2;
    Key = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE);
    v8 = Key;
    if ( Key < 0 )
    {
      v10 = 1369LL;
      goto LABEL_12;
    }
    if ( (unsigned int)++v6 >= 3 )
    {
      v8 = -2147467259;
      goto LABEL_13;
    }
  }
  v10 = 1360LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
    (const char *)(unsigned int)Key);
LABEL_13:
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate((__int64)v18);
  return v8;
}
