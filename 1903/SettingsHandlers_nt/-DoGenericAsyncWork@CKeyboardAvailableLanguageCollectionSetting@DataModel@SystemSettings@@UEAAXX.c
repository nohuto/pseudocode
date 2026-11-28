/*
 * XREFs of ?DoGenericAsyncWork@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18004C3B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *))(*(_QWORD *)this + 272LL))(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x264,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      v1);
  }
}
