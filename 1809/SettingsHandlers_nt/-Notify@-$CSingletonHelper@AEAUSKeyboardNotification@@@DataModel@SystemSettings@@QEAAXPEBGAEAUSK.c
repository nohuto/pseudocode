/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x180109338
 * Callers:
 *     ?NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180041888 (-NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180041940 (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18010955C (-SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_&___ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___ @ 0x180108C54 (SystemSettings--DataModel--CSingletonHelper_SKeyboardNotification_-___ptr64_--_Notify__lambda_12.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a3;
  SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_____ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___(
    a1,
    (__int64)v3);
}
