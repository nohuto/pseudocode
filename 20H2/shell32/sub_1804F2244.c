/*
 * XREFs of sub_1804F2244 @ 0x1804F2244
 * Callers:
 *     sub_1804F1628 @ 0x1804F1628 (sub_1804F1628.c)
 *     sub_1804F809C @ 0x1804F809C (sub_1804F809C.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1804F1F6C @ 0x1804F1F6C (sub_1804F1F6C.c)
 */

void __fastcall sub_1804F2244(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1804F1F6C(v3, (void (*)(void))sub_1804F05C0)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
