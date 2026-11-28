/*
 * XREFs of sub_1801C72DC @ 0x1801C72DC
 * Callers:
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 *     sub_1803B0CA0 @ 0x1803B0CA0 (sub_1803B0CA0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 */

char __fastcall sub_1801C72DC(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v4 = sub_1801C6F2C(*(_QWORD *)(a1 + 48), a2, &v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    LOBYTE(v7) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = sub_180094224((__int64)v5, sub_1800C7AC0);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u )
    {
      LOBYTE(v7) = sub_1800483F8(v7[1], 0x200000000000LL);
      if ( (_BYTE)v7 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v10 = *(_QWORD *)(a1 + 48);
        LODWORD(SRWLock) = CurrentThreadId;
        v12 = a2;
        v14 = 0x1000000LL;
        LOBYTE(v7) = sub_18008FB1C(
                       (__int64)v8,
                       byte_180612442,
                       (const GUID *)(v10 + 8),
                       0LL,
                       (__int64)&v14,
                       (__int64)&v12,
                       (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v7) = sub_1800496AC(a1 + 8);
  return (char)v7;
}
