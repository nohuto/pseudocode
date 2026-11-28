/*
 * XREFs of ?get_Id@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B7C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        HSTRING *a2)
{
  HSTRING Reserved1; // rcx
  __int64 result; // rax
  HSTRING_HEADER v5; // [rsp+20h] [rbp-38h] BYREF

  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v5, (const WCHAR **)&off_18028EFF8)[1].Reserved.Reserved1;
  result = 0LL;
  *a2 = Reserved1;
  return result;
}
