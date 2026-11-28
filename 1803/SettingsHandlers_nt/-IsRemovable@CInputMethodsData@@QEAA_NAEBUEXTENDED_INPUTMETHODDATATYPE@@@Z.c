/*
 * XREFs of ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18015E1F8
 * Callers:
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180114188 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18015E338 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&___ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___ @ 0x18015DD50 (SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-___ptr64_--_Notify__lambda.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18015E538 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 */

char __fastcall CInputMethodsData::IsRemovable(CInputMethodsData *this, const struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  char v2; // bl
  RTL_SRWLOCK *v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+30h] [rbp-28h] BYREF
  char v8; // [rsp+34h] [rbp-24h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  const struct EXTENDED_INPUTMETHODDATATYPE *v10; // [rsp+40h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 1409)
    && (*((_DWORD *)a2 + 350) != 1 || *((_BYTE *)a2 + 1405))
    && (int)CInputMethodsData::_EnsureInstalledInputMethodsData(this) >= 0 )
  {
    v9 = xmmword_1804668C0;
    v6[0] = &stru_1802EA1C0;
    v6[1] = &v7;
    v7 = 5;
    v10 = a2;
    SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_____ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
      v4,
      (__int64)v6);
    return v8;
  }
  return v2;
}
