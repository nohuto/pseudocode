/*
 * XREFs of sub_18039B9D8 @ 0x18039B9D8
 * Callers:
 *     sub_18039B38C @ 0x18039B38C (sub_18039B38C.c)
 *     sub_1804B8744 @ 0x1804B8744 (sub_1804B8744.c)
 *     sub_1804C6A24 @ 0x1804C6A24 (sub_1804C6A24.c)
 *     sub_1804C6AD0 @ 0x1804C6AD0 (sub_1804C6AD0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_18039B9D8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1800487A4(v3, sub_1800C6820)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
