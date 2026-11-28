/*
 * XREFs of sub_1804022C8 @ 0x1804022C8
 * Callers:
 *     sub_18040129C @ 0x18040129C (sub_18040129C.c)
 *     sub_180401348 @ 0x180401348 (sub_180401348.c)
 *     sub_1804013F4 @ 0x1804013F4 (sub_1804013F4.c)
 *     sub_1804014A0 @ 0x1804014A0 (sub_1804014A0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1804020FC @ 0x1804020FC (sub_1804020FC.c)
 */

void __fastcall sub_1804022C8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1804020FC(v3, (void (*)(void))sub_1803FFBD0)[1];
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
