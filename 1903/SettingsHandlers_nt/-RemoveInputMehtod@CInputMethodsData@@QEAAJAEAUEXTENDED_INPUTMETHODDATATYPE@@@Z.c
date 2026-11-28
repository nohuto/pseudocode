/*
 * XREFs of ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180145C4C
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013F4E0 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___ @ 0x180145500 (SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-_--_Notify__lambda_6c47939.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180145AFC (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180145E68 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FB0AC (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CInputMethodsData::RemoveInputMehtod(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  CInputMethodsData *v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  const wchar_t *v8; // [rsp+20h] [rbp-38h] BYREF
  int *v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v12; // [rsp+40h] [rbp-18h]

  v4 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
  if ( v4 >= 0 )
  {
    if ( CInputMethodsData::IsRemovable(v3, a2) )
    {
      v4 = CSelectedInputMethodsData::RemoveInput(xmmword_180368A20, (const unsigned __int16 *)a2 + 444);
      if ( v4 >= 0 )
      {
        *((_BYTE *)a2 + 1409) = 0;
        v11 = xmmword_180368A30;
        v8 = L"SystemSettings_Language_InstalledInputMethods";
        v9 = &v10;
        v10 = 4;
        v12 = a2;
        SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification___::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
          v5,
          (__int64)&v8);
        v8 = L"SystemSettings_Language_InputMethodsOther";
        v9 = &v10;
        SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification___::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
          v6,
          (__int64)&v8);
      }
    }
  }
  return (unsigned int)v4;
}
