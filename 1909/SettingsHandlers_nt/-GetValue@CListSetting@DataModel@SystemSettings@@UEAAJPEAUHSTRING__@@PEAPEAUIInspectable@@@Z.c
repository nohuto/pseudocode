/*
 * XREFs of ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BEDE0
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180027E40 (-GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800421C0 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 *     ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180118D30 (-GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CListSetting::GetValue(
        SystemSettings::DataModel::CListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  const unsigned __int16 *v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 208LL))(
             this,
             a3);
      v10 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2593LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v8);
        return v10;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v7) )
    {
      v13 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 264LL))(
              this,
              a3);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2597LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v13);
        return v14;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9E28, v12) )
    {
      v15 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CListSetting *, struct IInspectable **))(*(_QWORD *)this + 272LL))(
              this,
              a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2601LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v15);
        return v16;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2605LL,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA32,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v9);
  }
  return result;
}
