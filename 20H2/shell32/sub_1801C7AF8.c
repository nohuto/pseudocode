/*
 * XREFs of sub_1801C7AF8 @ 0x1801C7AF8
 * Callers:
 *     sub_1801C70BC @ 0x1801C70BC (sub_1801C70BC.c)
 *     sub_1801C71CC @ 0x1801C71CC (sub_1801C71CC.c)
 *     sub_18028F824 @ 0x18028F824 (sub_18028F824.c)
 *     sub_1803B11A0 @ 0x1803B11A0 (sub_1803B11A0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 */

void __fastcall sub_1801C7AF8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180094224(v3, sub_1800C7AC0)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
