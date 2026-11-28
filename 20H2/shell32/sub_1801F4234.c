/*
 * XREFs of sub_1801F4234 @ 0x1801F4234
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1801F4234(__int64 a1)
{
  _DWORD *v2; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&stru_1806D79E0);
  v2 = qword_1806D9EF8;
  if ( qword_1806D9EF8 || (v2 = sub_180069C30(16, 4), (qword_1806D9EF8 = v2) != 0LL) )
  {
    v3[0] = *(_QWORD *)(a1 + 632);
    v3[1] = a1;
    if ( (unsigned int)sub_1800A25B0((__int64)v2, 0x7FFFFFFF, v3) != -1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 452));
  }
  ReleaseSRWLockExclusive(&stru_1806D79E0);
}
