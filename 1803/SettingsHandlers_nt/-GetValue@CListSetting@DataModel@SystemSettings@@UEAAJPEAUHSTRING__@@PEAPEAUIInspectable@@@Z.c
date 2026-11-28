/*
 * XREFs of ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009D160
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180023E00 (-GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800437B0 (-GetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EEAE0 (-GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CListSetting::GetValue(
        SystemSettings::DataModel::CListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 result; // rax
  const unsigned __int16 *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a3 = 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
    {
      v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 208LL))(
             this,
             a3);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2561LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v7);
        return v9;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
    {
      v12 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 264LL))(
              this,
              a3);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2565LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v12);
        return v13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA108, v11) )
    {
      v14 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 272LL))(
              this,
              a3);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2569LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v14);
        return v15;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2573LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           2578LL,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
