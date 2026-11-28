/*
 * XREFs of sub_1800A5250 @ 0x1800A5250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAEA0 @ 0x1800AAEA0 (sub_1800AAEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A5250(__int64 a1, LPWSTR *a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall **v6)(); // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  SRWLock = (PSRWLOCK)(a1 + 24);
  v8 = a1;
  v6 = off_1805B14E8;
  if ( !(unsigned __int8)sub_1800AAEA0(&v6)
    || ((AcquireSRWLockShared(SRWLock), !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)()))*v6)(&v6))
      ? (v4 = -2147024875)
      : (v4 = SHStrDupW((LPCWSTR)(a1 + 96), a2)),
        ReleaseSRWLockShared(SRWLock),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(SRWLock);
    if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)()))*v6)(&v6)
      || (v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)()))v6[1])(&v6), v4 >= 0) )
    {
      v4 = SHStrDupW((LPCWSTR)(a1 + 96), a2);
    }
    ReleaseSRWLockExclusive(SRWLock);
  }
  return (unsigned int)v4;
}
