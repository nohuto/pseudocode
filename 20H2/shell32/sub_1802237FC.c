/*
 * XREFs of sub_1802237FC @ 0x1802237FC
 * Callers:
 *     sub_180221278 @ 0x180221278 (sub_180221278.c)
 *     sub_1802368CC @ 0x1802368CC (sub_1802368CC.c)
 *     sub_180236978 @ 0x180236978 (sub_180236978.c)
 *     sub_180427B04 @ 0x180427B04 (sub_180427B04.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_1802237FC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180082EB0(v3, (void (*)(void))sub_18010E550)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
