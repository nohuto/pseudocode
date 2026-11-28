/*
 * XREFs of sub_1804FF964 @ 0x1804FF964
 * Callers:
 *     sub_1804FFA18 @ 0x1804FFA18 (sub_1804FFA18.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1804FF540 @ 0x1804FF540 (sub_1804FF540.c)
 */

_QWORD *__fastcall sub_1804FF964(__int64 a1, _QWORD *a2)
{
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v6[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( **(_DWORD **)(a1 + 48) != 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801BBAAC((__int64)v6);
  }
  sub_1801C671C(a1, &SRWLock);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  sub_1804FF540((__int64)a2, a1);
  *a2 = off_1805AB950;
  return a2;
}
