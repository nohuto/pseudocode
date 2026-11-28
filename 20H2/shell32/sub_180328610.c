/*
 * XREFs of sub_180328610 @ 0x180328610
 * Callers:
 *     sub_1803276EC @ 0x1803276EC (sub_1803276EC.c)
 *     sub_1804455C8 @ 0x1804455C8 (sub_1804455C8.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_180328610(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180085DC8(v3, (void (*)(void))sub_18010E400)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
