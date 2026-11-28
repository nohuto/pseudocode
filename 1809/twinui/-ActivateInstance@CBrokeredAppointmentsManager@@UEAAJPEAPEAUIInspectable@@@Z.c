/*
 * XREFs of ?ActivateInstance@CBrokeredAppointmentsManager@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011F490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x18011AB90 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ActivateInstance(
        CBrokeredAppointmentsManager *this,
        struct IInspectable **a2)
{
  HSTRING *v2; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  v2 = Windows::Internal::StringReference::StringReference(&string, L"This class is not activatable.");
  RoOriginateError(2147500033LL, *v2);
  return 2147500033LL;
}
