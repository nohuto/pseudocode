/*
 * XREFs of ?ActivateInstance@CBrokeredAppointmentsManager@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180140750
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1800A6770 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ActivateInstance(
        CBrokeredAppointmentsManager *this,
        IInspectable **ppInspectable)
{
  _QWORD *v2; // rax
  Windows::Internal::StringReference v4; // [rsp+20h] [rbp-38h] BYREF

  *ppInspectable = 0LL;
  Windows::Internal::StringReference::StringReference(&v4, (const wchar_t (*)[31])L"This class is not activatable.");
  RoOriginateError(2147500033LL, *v2);
  return 2147500033LL;
}
