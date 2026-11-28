/*
 * XREFs of ?get_Id@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4880
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2,
        unsigned int a3)
{
  HSTRING Reserved1; // rcx
  __int64 result; // rax
  HSTRING_HEADER v6; // [rsp+20h] [rbp-38h] BYREF

  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &v6,
                         (const WCHAR **)&off_180267CD8,
                         a3)[1].Reserved.Reserved1;
  result = 0LL;
  *a2 = Reserved1;
  return result;
}
