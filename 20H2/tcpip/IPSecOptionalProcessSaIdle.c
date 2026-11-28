/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x1C023F308
 * Callers:
 *     IPSecReapSa @ 0x1C023F3F0 (IPSecReapSa.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C004E7E4 (WfpGetTickCount.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023EA2C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C023FB68 (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, bool *a3)
{
  __int64 v4; // rdi
  unsigned __int128 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned __int64 TickCount; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // r9
  bool v13; // cf
  bool v14; // bl
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+40h] [rbp+18h] BYREF

  v15 = a1;
  v4 = a1;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v16);
  v7 = *(_QWORD *)(v4 + 8);
  if ( v7 && (v8 = *(_DWORD *)(v4 + 508), (v8 & 8) != 0) && v8 >= 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 408), 0LL);
    TickCount = WfpGetTickCount();
    v4 = v15;
    v11 = TickCount - v10;
    v6 = (TickCount - v10) * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v12 = (*((_QWORD *)&v6 + 1) + ((unsigned __int64)(v11 - *((_QWORD *)&v6 + 1)) >> 1)) >> 9;
    v13 = (unsigned int)v12 < *(_DWORD *)(v15 + 688);
    *a2 = v12;
    v14 = !v13;
  }
  else
  {
    v14 = 1;
  }
  if ( v14 )
    IPSecDriverInitiateExpireInboundSa(v4);
  *a3 = v14;
  if ( v14 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, *((_QWORD *)&v6 + 1), &v15);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
}
