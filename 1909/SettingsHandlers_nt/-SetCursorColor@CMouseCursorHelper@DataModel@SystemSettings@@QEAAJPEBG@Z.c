/*
 * XREFs of ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800E1F0C
 * Callers:
 *     ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E2090 (-SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18003AB28 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z @ 0x18003B184 (-Notify@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x18003B370 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800DBE1C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800E213C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const WCHAR *a2)
{
  const WCHAR *v3; // rbp
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  unsigned int CursorCustomColor; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx
  int v7; // r9d
  int v8; // esi
  LPCWCH *v9; // rbx
  unsigned __int64 v10; // rdi
  SystemSettings::DataModel::CMouseCursorHelper *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  RTL_SRWLOCK *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel::CMouseCursorHelper *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v3 = L"Regular";
  if ( qword_180366B50 != 1 )
    v3 = L"Custom";
  if ( CompareStringOrdinal(L"Custom", -1, a2, -1, 1) == 2 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(v4);
    SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v6, CursorCustomColor, 0);
    v7 = 6;
  }
  else
  {
    v8 = 0;
    v9 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
    v10 = 0LL;
    while ( CompareStringOrdinal(*v9, -1, v3, -1, 1) != 2 || CompareStringOrdinal(v9[1], -1, a2, -1, 1) != 2 )
    {
      ++v8;
      v10 += 24LL;
      v9 += 3;
      if ( v10 >= 0xA8 )
        goto LABEL_15;
    }
    if ( v9 != (LPCWCH *)qword_180366B48 )
    {
      v12 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
              v11,
              (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v9);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          261LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    v7 = v8;
  }
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v7);
LABEL_15:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180366B58 + 208LL))(qword_180366B58);
  LODWORD(v17) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(
    v15,
    (unsigned int *)&v17);
  return 0LL;
}
