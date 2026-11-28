/*
 * XREFs of sub_1801F2318 @ 0x1801F2318
 * Callers:
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 *     sub_1805891BC @ 0x1805891BC (sub_1805891BC.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 *     sub_1801EF6D0 @ 0x1801EF6D0 (sub_1801EF6D0.c)
 */

int __fastcall sub_1801F2318(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  DWORD v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v4 = sub_1801C6F2C(*(_QWORD *)(a1 + 48), a2, (int *)&v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    LODWORD(v7) = sub_1801EF6D0((_QWORD *)a1, v12);
  }
  else
  {
    v7 = sub_1800487A4((__int64)v5, sub_1800C6820);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *(_QWORD *)(a1 + 48);
      v12 = CurrentThreadId;
      LODWORD(SRWLock) = a2;
      v14 = 0x1000000LL;
      LODWORD(v7) = sub_18008FB1C(
                      (__int64)v8,
                      byte_180613E45,
                      (const GUID *)(v10 + 8),
                      0LL,
                      (__int64)&v14,
                      (__int64)&SRWLock,
                      (__int64)&v12);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v7) = sub_1800496AC(a1 + 8);
  return (int)v7;
}
