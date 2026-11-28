/*
 * XREFs of ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FEEA4
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F2990 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FEF5C (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FEFE0 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@Z @ 0x1800FF26C (--$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@-$CSingletonHelper@AEAUSInputMethodNotif.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EA5D0 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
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
  if ( v4 >= 0 && CInputMethodsData::IsRemovable(v3, a2) )
  {
    v4 = CSelectedInputMethodsData::RemoveInput(xmmword_1803948A0, (const unsigned __int16 *)a2 + 444);
    if ( v4 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 0;
      v11 = qword_1803948B0;
      v8 = L"SystemSettings_Language_InstalledInputMethods";
      v9 = &v10;
      v10 = 4;
      v12 = a2;
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
        v5,
        &v8);
      v8 = L"SystemSettings_Language_InputMethodsOther";
      v9 = &v10;
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
        v6,
        &v8);
    }
  }
  return (unsigned int)v4;
}
