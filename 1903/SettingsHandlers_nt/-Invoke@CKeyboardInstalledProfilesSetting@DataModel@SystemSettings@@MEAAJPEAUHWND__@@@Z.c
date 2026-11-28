/*
 * XREFs of ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180122810
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18004F108 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180051F88 (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180052A8C (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x18012428C (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        HWND a2)
{
  char v3; // al
  CKeyboardLogicSingleton *v4; // rcx
  int v5; // edi
  __int64 v6; // rdx
  CKeyboardLogicSingleton *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_BYTE *)this + 1665);
  if ( *((_BYTE *)this + 248) )
  {
    if ( !v3 )
    {
      v5 = CKeyboardLogicSingleton::SetLanguage(this, *((const unsigned __int16 **)this + 275));
      if ( v5 < 0 )
      {
        v6 = 389LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      v5 = CKeyboardLogicSingleton::AddKeyboard(
             v4,
             (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 256));
      if ( v5 < 0 )
      {
        v6 = 390LL;
        goto LABEL_5;
      }
      *((_BYTE *)this + 1665) = 1;
      goto LABEL_15;
    }
  }
  else if ( v3 )
  {
    v5 = CKeyboardLogicSingleton::SetLanguage(this, *((const unsigned __int16 **)this + 275));
    if ( v5 < 0 )
    {
      v6 = 397LL;
      goto LABEL_5;
    }
    v5 = CKeyboardLogicSingleton::RemoveKeyboard(
           v8,
           (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 256));
    if ( v5 < 0 )
    {
      v6 = 398LL;
      goto LABEL_5;
    }
    *((_BYTE *)this + 1665) = 0;
LABEL_15:
    SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(this, 1);
  }
  return 0LL;
}
