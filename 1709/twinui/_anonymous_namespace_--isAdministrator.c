/*
 * XREFs of _anonymous_namespace_::isAdministrator @ 0x180461A84
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x18001E740 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1804618F4 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x180461918 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     ?Init@TokenGroup@mslib@@QEAAJPEAX@Z @ 0x1804619E0 (-Init@TokenGroup@mslib@@QEAAJPEAX@Z.c)
 */

bool __fastcall anonymous_namespace_::isAdministrator(void *TokenHandle)
{
  bool v1; // bl
  mslib::TokenGroup tokenGroups; // [rsp+38h] [rbp+10h] BYREF

  tokenGroups._pTokenInfo = 0LL;
  v1 = mslib::TokenGroup::Init(&tokenGroups, TokenHandle) < 0
    || (unsigned int)mslib::TokenGroup::ContainsAdministrators(&tokenGroups) != 1;
  mslib::TokenGroup::~TokenGroup(&tokenGroups);
  return v1;
}
