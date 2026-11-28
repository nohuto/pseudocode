/*
 * XREFs of ?GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z @ 0x180035558
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F85A0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180039F84 (-IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::GetKeyboardName(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        int a2,
        unsigned __int16 *a3)
{
  int IsPrimaryKeyboard; // eax
  unsigned int v6; // edi
  unsigned __int16 **v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 **v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = a2;
  IsPrimaryKeyboard = CKeyboardLogicSingleton::IsPrimaryKeyboard(
                        this,
                        (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 256),
                        (bool *)&v14);
  v6 = IsPrimaryKeyboard;
  if ( IsPrimaryKeyboard < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)IsPrimaryKeyboard,
      v11);
    return v6;
  }
  v8 = (unsigned __int16 **)((char *)this + 632);
  if ( *((_DWORD *)this + 414) != 1 )
  {
    if ( (_BYTE)v14 )
    {
      v9 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)L"SystemSettings_Keyboard_KeyboardNameWithDefault",
             (const unsigned __int16 *)&v13,
             v8);
      if ( v9 < 0 )
      {
        v10 = 349LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v9,
          v11);
        return (unsigned int)v9;
      }
    }
    else
    {
      v9 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)L"SystemSettings_Keyboard_KeyboardName",
             (const unsigned __int16 *)&v13,
             v8);
      if ( v9 < 0 )
      {
        v10 = 353LL;
        goto LABEL_7;
      }
    }
    goto LABEL_13;
  }
  if ( (_BYTE)v14 )
  {
    v9 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IMENameWithDefault",
           (const unsigned __int16 *)&v13,
           v8);
    if ( v9 < 0 )
    {
      v10 = 360LL;
      goto LABEL_7;
    }
LABEL_13:
    v8 = v13;
    goto LABEL_15;
  }
  v13 = (unsigned __int16 **)((char *)this + 632);
LABEL_15:
  v9 = StringCchCopyW(a3, 0x100uLL, (const unsigned __int16 *)v8);
  if ( v9 < 0 )
  {
    v10 = 368LL;
    goto LABEL_7;
  }
  return 0LL;
}
