/*
 * XREFs of ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001DBE0
 * Callers:
 *     ?GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F0CA0 (-GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F2F10 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
        __int64 *a1,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  bool IsHstringEqual; // al
  __int64 v7; // r9
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, L"Value", a3);
    v7 = *a1;
    if ( IsHstringEqual )
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(v7 + 208))(a1, a3);
      v10 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C8,
          (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v8,
          -2);
        return v10;
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64 *, SystemSettings::DataModel *, const unsigned __int16 *))(v7 + 240))(
              a1,
              a2,
              a3);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7CC,
          (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v12,
          -2);
        return v13;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7D1,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v9);
  }
  return result;
}
