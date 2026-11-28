/*
 * XREFs of ?HandleNotification@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180037100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        struct SKeyboardNotification *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( *(_DWORD *)a2 == 4 )
      *((_BYTE *)this + 128) = 1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x360,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      a4);
  }
}
