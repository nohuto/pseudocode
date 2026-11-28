/*
 * XREFs of ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180067F5C
 * Callers:
 *     ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180068F30 (-SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005BAB4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x180067DC0 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x180067EA4 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800682DC (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 *     ??$_Notify@V_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_@@@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_@@@Z @ 0x18006BCC8 (--$_Notify@V_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_@@@-$CSingletonHelper@W4CursorNotification@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const WCHAR *a2)
{
  const WCHAR *v2; // rbp
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  int CursorCustomColor; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx
  int v7; // esi
  LPCWCH *v8; // rbx
  unsigned __int64 v9; // rdi
  SystemSettings::DataModel::CMouseCursorHelper *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  SystemSettings::DataModel::CMouseCursorHelper *v16; // [rsp+60h] [rbp+8h] BYREF
  SystemSettings::DataModel::CMouseCursorHelper **v17; // [rsp+70h] [rbp+18h] BYREF

  v16 = this;
  v2 = L"Custom";
  if ( dword_180391EB0 == 1 )
    v2 = L"Regular";
  if ( CompareStringOrdinal(L"Custom", -1, a2, -1, 1) == 2 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(v4);
    SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v6, CursorCustomColor, 0);
    LODWORD(v16) = 6;
  }
  else
  {
    v7 = 0;
    v8 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
    v9 = 0LL;
    while ( CompareStringOrdinal(*v8, -1, v2, -1, 1) != 2 || CompareStringOrdinal(v8[1], -1, a2, -1, 1) != 2 )
    {
      ++v7;
      v9 += 24LL;
      v8 += 3;
      if ( v9 >= 0x138 )
        goto LABEL_15;
    }
    if ( v8 != (LPCWCH *)qword_180391EA8 )
    {
      v11 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
              v10,
              (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v8);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    LODWORD(v16) = v7;
  }
  _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", 4u, (BYTE *)&v16, 4u);
LABEL_15:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180391EB8 + 208LL))(qword_180391EB8);
  LODWORD(v16) = 0;
  v17 = &v16;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::_Notify<_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_>(
    v14,
    &v17);
  return 0LL;
}
