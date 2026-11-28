/*
 * XREFs of sub_1802669FC @ 0x1802669FC
 * Callers:
 *     sub_1801244E4 @ 0x1801244E4 (sub_1801244E4.c)
 *     sub_1802613FC @ 0x1802613FC (sub_1802613FC.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_1802669FC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1800C8F3C(v3, (void (*)(void))sub_1800C7CE0)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
