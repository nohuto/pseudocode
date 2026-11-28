/*
 * XREFs of ?get_Id@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180204FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011B20 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        HSTRING *a2)
{
  HSTRING v3; // rcx
  __int64 result; // rax
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)v5,
                      (const WCHAR **)&off_1802BCEF8)
                  + 24);
  result = 0LL;
  *a2 = v3;
  return result;
}
