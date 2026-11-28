/*
 * XREFs of sub_180201678 @ 0x180201678
 * Callers:
 *     sub_1801F21A8 @ 0x1801F21A8 (sub_1801F21A8.c)
 *     sub_1801F2260 @ 0x1801F2260 (sub_1801F2260.c)
 *     sub_180251520 @ 0x180251520 (sub_180251520.c)
 *     sub_1802F5C20 @ 0x1802F5C20 (sub_1802F5C20.c)
 *     sub_1802F5CCC @ 0x1802F5CCC (sub_1802F5CCC.c)
 *     sub_18041C6E0 @ 0x18041C6E0 (sub_18041C6E0.c)
 *     sub_18045E204 @ 0x18045E204 (sub_18045E204.c)
 *     sub_18045E2CC @ 0x18045E2CC (sub_18045E2CC.c)
 *     sub_180519FC8 @ 0x180519FC8 (sub_180519FC8.c)
 *     sub_180589400 @ 0x180589400 (sub_180589400.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 */

void __fastcall sub_180201678(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_180047360(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1800487A4(v3, sub_1800C6820)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
