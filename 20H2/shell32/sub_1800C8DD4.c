/*
 * XREFs of sub_1800C8DD4 @ 0x1800C8DD4
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 * Callees:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1800C8DD4(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_180047360(a1, &SRWLock);
  v4 = sub_1800472F4(*(_QWORD *)(a1 + 48), a2, &v12);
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
    v7 = sub_1800C8F3C(v5, sub_1800C7CE0);
    v8 = *(_DWORD **)(v7 + 8);
    if ( *v8 > 5u )
    {
      LOBYTE(v7) = sub_1800483F8(*(_QWORD *)(v7 + 8), 0x400000000000LL);
      if ( (_BYTE)v7 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v10 = *(_QWORD *)(a1 + 48);
        LODWORD(SRWLock) = CurrentThreadId;
        v12 = a2;
        v14 = 0x1000000LL;
        LOBYTE(v7) = sub_18008FB1C(
                       (__int64)v8,
                       byte_180613051,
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
  return v7;
}
