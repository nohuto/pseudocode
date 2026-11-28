/*
 * XREFs of sub_18040154C @ 0x18040154C
 * Callers:
 *     sub_180400FD0 @ 0x180400FD0 (sub_180400FD0.c)
 *     sub_1804010F0 @ 0x1804010F0 (sub_1804010F0.c)
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 *     sub_180401730 @ 0x180401730 (sub_180401730.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 *     sub_1804020FC @ 0x1804020FC (sub_1804020FC.c)
 */

char __fastcall sub_18040154C(__int64 a1)
{
  bool v2; // al
  PSRWLOCK v3; // rcx
  bool v4; // di
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  int v10; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+50h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = sub_1801C6F2C(*(_QWORD *)(a1 + 48), 0, &v10);
  v3 = SRWLock;
  v4 = v2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = sub_1804020FC(v3, sub_1803FFBD0);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u )
    {
      LOBYTE(v5) = sub_1800483F8(*(_QWORD *)(v5 + 8), 0x200000000000LL);
      if ( (_BYTE)v5 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v8 = *(_QWORD *)(a1 + 48);
        v10 = 0;
        LODWORD(SRWLock) = CurrentThreadId;
        v12[0] = 0x1000000LL;
        LOBYTE(v5) = sub_18008FB1C(
                       (__int64)v6,
                       byte_180612442,
                       (const GUID *)(v8 + 8),
                       0LL,
                       (__int64)v12,
                       (__int64)&v10,
                       (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v5) = sub_1800496AC(a1 + 8);
  return v5;
}
