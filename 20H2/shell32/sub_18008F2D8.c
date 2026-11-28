/*
 * XREFs of sub_18008F2D8 @ 0x18008F2D8
 * Callers:
 *     sub_18008F178 @ 0x18008F178 (sub_18008F178.c)
 *     sub_18008F20C @ 0x18008F20C (sub_18008F20C.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_18012066C @ 0x18012066C (sub_18012066C.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 */

void __fastcall sub_18008F2D8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_180047360(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_18008F344(v3, sub_18010E470) + 8) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
