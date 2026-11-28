/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x18003B190
 * Callers:
 *     ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18003B540 (-SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACD48 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800DB79C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800DC71C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800E1B5C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        unsigned int a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // r14
  LPCWCH *v4; // rdi
  unsigned int v5; // esi
  unsigned __int64 v6; // rbp
  SystemSettings::DataModel::CMouseCursorHelper *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  const char *v11; // r9
  const char *v12; // r9
  BOOL bIgnoreCase; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = qword_180365B50;
  qword_180365B50 = a2;
  v3 = L"Regular";
  if ( a2 != 1 )
    v3 = L"Custom";
  v4 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  v5 = 0;
  v6 = 0LL;
  while ( CompareStringOrdinal(v4[1], -1, *(LPCWCH *)(qword_180365B48 + 8), -1, 1) != 2
       || CompareStringOrdinal(*v4, -1, v3, -1, 1) != 2 )
  {
    ++v5;
    v6 += 24LL;
    v4 += 3;
    if ( v6 >= 0xA8 )
      goto LABEL_11;
  }
  v8 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
         v7,
         (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v8,
      bIgnoreCase);
    return v9;
  }
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v5);
LABEL_11:
  if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * qword_180365B50 - 32) >> 1) + 32), 1u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB9,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v11);
  if ( (int)SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", qword_180365B50) < 0 )
  {
    qword_180365B50 = v2;
    if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * v2 - 32) >> 1) + 32), 1u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBD,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v12);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180365B58 + 208LL))(qword_180365B58);
  return 0LL;
}
