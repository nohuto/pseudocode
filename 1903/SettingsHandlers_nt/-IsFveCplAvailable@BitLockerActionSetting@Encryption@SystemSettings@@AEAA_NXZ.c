/*
 * XREFs of ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x180076D28
 * Callers:
 *     ?get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z @ 0x180076D80 (-get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BE700 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Encryption::BitLockerActionSetting::IsFveCplAvailable(
        SystemSettings::Encryption::BitLockerActionSetting *this)
{
  HMODULE Library; // rax
  bool v2; // bl

  Library = LoadLibraryExW(L"fvecpl.dll", 0LL, 0x802u);
  v2 = Library != 0LL;
  if ( Library )
    FreeLibrary(Library);
  return v2;
}
