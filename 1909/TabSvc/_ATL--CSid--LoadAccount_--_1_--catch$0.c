/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x18000D5A0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D017 (_CxxThrowException_0.c)
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x18001D5E4 (-Clear@CSid@ATL@@AEAAXXZ.c)
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_0(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 64));
  throw;
}
