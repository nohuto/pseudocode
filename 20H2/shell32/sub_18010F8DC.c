/*
 * XREFs of sub_18010F8DC @ 0x18010F8DC
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E3740 @ 0x1801E3740 (sub_1801E3740.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_18010F950 @ 0x18010F950 (sub_18010F950.c)
 *     sub_18010F9F8 @ 0x18010F9F8 (sub_18010F9F8.c)
 */

int __fastcall sub_18010F8DC(__int64 a1)
{
  bool v2; // al
  PSRWLOCK v3; // rcx
  bool v4; // di
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+50h] [rbp-18h] BYREF

  sub_1800844E0(a1, &SRWLock);
  v2 = sub_1800472F4(*(_QWORD *)(a1 + 48), 0, (int *)&v10);
  v3 = SRWLock;
  v4 = v2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    LODWORD(v5) = sub_18010F950(a1, v10);
  }
  else
  {
    v5 = sub_18010F9F8(v3, sub_1801E2100);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *(_QWORD *)(a1 + 48);
      LODWORD(SRWLock) = 0;
      v10 = CurrentThreadId;
      v12[0] = 0x1000000LL;
      LODWORD(v5) = sub_18008FB1C(
                      (__int64)v6,
                      byte_180613E45,
                      (const GUID *)(v8 + 8),
                      0LL,
                      (__int64)v12,
                      (__int64)&SRWLock,
                      (__int64)&v10);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v5) = sub_1800496AC(a1 + 8);
  return v5;
}
