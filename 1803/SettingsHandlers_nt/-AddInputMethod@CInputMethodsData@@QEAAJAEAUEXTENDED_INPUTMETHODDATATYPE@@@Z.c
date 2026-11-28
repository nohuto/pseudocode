/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18015DF40
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180113100 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&___ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___ @ 0x18015DD50 (SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-___ptr64_--_Notify__lambda.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18015E538 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180228180 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CInputMethodsData::AddInputMethod(CInputMethodsData *this, struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK v5; // rcx
  const wchar_t *v7; // [rsp+20h] [rbp-38h] BYREF
  int *v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v11; // [rsp+40h] [rbp-18h]

  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
  if ( v3 >= 0 )
  {
    v3 = CSelectedInputMethodsData::AddInput(xmmword_1804668B0, (const unsigned __int16 *)a2 + 444);
    if ( v3 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 1;
      v10 = xmmword_1804668C0;
      v7 = (const wchar_t *)&stru_1802EA1C0;
      v8 = &v9;
      v9 = 3;
      v11 = a2;
      SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_____ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
        v4,
        (__int64)&v7);
      v7 = L"SystemSettings_Language_InputMethodsOther";
      v8 = &v9;
      SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_____ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
        v5,
        (__int64)&v7);
    }
  }
  return (unsigned int)v3;
}
