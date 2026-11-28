/*
 * XREFs of sub_1801DFF60 @ 0x1801DFF60
 * Callers:
 *     sub_1801E56C8 @ 0x1801E56C8 (sub_1801E56C8.c)
 *     sub_1801EB280 @ 0x1801EB280 (sub_1801EB280.c)
 * Callees:
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD160 @ 0x1801DD160 (sub_1801DD160.c)
 *     sub_1801DEC00 @ 0x1801DEC00 (sub_1801DEC00.c)
 *     sub_1801DFE70 @ 0x1801DFE70 (sub_1801DFE70.c)
 *     sub_1801E16E4 @ 0x1801E16E4 (sub_1801E16E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801DFF60(__int64 a1, int (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !sub_1801DEC00((int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))a1) || sub_1801DEC00(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      sub_1801DD160((__int64 *)(a1 + 32), (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v6 = sub_1801E16E4();
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, _DWORD *, __int64 *), const IID *, __int64 *))(*(_QWORD *)qword_1806DA7E0 + 24LL))(
               qword_1806DA7E0,
               a2,
               &iid,
               &v9);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
        v7 = *(_DWORD *)(a1 + 24);
        *(_DWORD *)(a1 + 24) = v9;
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
        if ( v7 )
          sub_1801DFE70(v7);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
    v9 = 0LL;
    v4 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    sub_180010CE0(&v9, v4);
    v5 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 24) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
    if ( v5 )
      sub_1801DFE70(v5);
    else
      sub_18001D3AC(&v9);
    v6 = 0;
    sub_18001D3AC(&v9);
  }
  return (unsigned int)v6;
}
