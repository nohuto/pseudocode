/*
 * XREFs of RssCleanupStaticAdapter @ 0x1C0233A60
 * Callers:
 *     RssRemoveAdapter @ 0x1C0234350 (RssRemoveAdapter.c)
 *     RssUpdateAdapter @ 0x1C02353B8 (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssCleanupStaticAdapter(__int64 a1, char a2)
{
  __int64 i; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  char *v7; // rdx

  if ( !a2 )
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeAcquireSpinLockAtDpcLevel(&RssStaticCommitLock);
  for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(a1 + 162); i = (unsigned int)(i + 1) )
  {
    v5 = *(unsigned __int8 *)(i + a1 + 24);
    v6 = *(_QWORD *)(a1 + 104);
    if ( _bittest64(&v6, v5) )
    {
      v7 = (char *)RssProcessors
         + 64
         * ((unsigned __int8)v5 + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]);
      *((_DWORD *)v7 + 8) -= *(unsigned __int8 *)(a1 + 163);
      *((_DWORD *)RssNumaStaticCommit + *((unsigned __int16 *)v7 + 18)) -= *(unsigned __int8 *)(a1 + 163);
    }
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
