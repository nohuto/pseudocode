/*
 * XREFs of sub_18005D270 @ 0x18005D270
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_18005D270(__int64 *lpMem, char a2)
{
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *lpMem = (__int64)off_18058F398;
  lpMem[1] = (__int64)off_18058F328;
  lpMem[2] = (__int64)off_18058F2E0;
  sub_18001DEC0(lpMem + 8);
  AcquireSRWLockExclusive(&SRWLock);
  v6 = 0LL;
  sub_18001DEC0(&v6);
  v6 = 0LL;
  if ( qword_1806D8AC0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)qword_1806D8AC0 + 24LL))(
           qword_1806D8AC0,
           &unk_1805F52D0,
           &v6) >= 0
      && !v6 )
    {
      v5 = qword_1806D8AC0;
      if ( qword_1806D8AC0 )
      {
        qword_1806D8AC0 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  sub_18001DEC0(&v6);
  ReleaseSRWLockExclusive(&SRWLock);
  sub_18001DEC0(lpMem + 8);
  if ( lpMem[7] < 0 )
    sub_1800BC3D0(2 * lpMem[7]);
  sub_18001D3AC(lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
