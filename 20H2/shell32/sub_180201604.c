/*
 * XREFs of sub_180201604 @ 0x180201604
 * Callers:
 *     sub_1801F2114 @ 0x1801F2114 (sub_1801F2114.c)
 *     sub_18041C64C @ 0x18041C64C (sub_18041C64C.c)
 *     sub_1805894AC @ 0x1805894AC (sub_1805894AC.c)
 *     sub_18058954C @ 0x18058954C (sub_18058954C.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_180201604(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)sub_1800487A4(v3, sub_1800C6820)[1] <= 5u )
    *(_OWORD *)(v2 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
