/*
 * XREFs of ?HandleNotification@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x18004EB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        struct SKeyboardNotification *a2)
{
  if ( *(_DWORD *)a2 == 4 )
    *((_BYTE *)this + 128) = 1;
}
