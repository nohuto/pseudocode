/*
 * XREFs of NtOfsFindLastRecord @ 0x1C016DF6C
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C016D920 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtOfsFindLastRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // edi
  _QWORD *v10; // r9
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // rax
  __int64 v16[46]; // [rsp+60h] [rbp-1B8h] BYREF

  v9 = 0;
  memset(v16, 0, sizeof(v16));
  v16[12] = (__int64)&v16[14];
  LOWORD(v16[41]) = 3;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a2 + 168), a2, 0);
  FindFirstIndexEntry(a1, a2, a3, (__int64)v16);
  v10 = (_QWORD *)v16[38];
  v11 = (unsigned __int16 *)(*(_QWORD *)(v16[38] + 16) + **(unsigned int **)(v16[38] + 16));
  if ( (v11[6] & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2950077LL);
    v9 = -1073741198;
  }
  else
  {
    if ( v16[38] == v16[12] )
    {
      *(_QWORD *)(a5 + 24) = v16[2];
      v16[2] = 0LL;
    }
    else
    {
      *(_QWORD *)(a5 + 24) = *(_QWORD *)v16[38];
      *v10 = 0LL;
    }
    *(_QWORD *)(a5 + 16) = 0LL;
    do
    {
      v12 = v11;
      v13 = v11[4];
      if ( !v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 168) + 8,
          2950123,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x142002D03EBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2950123LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2950123LL);
      }
      v11 = (unsigned __int16 *)((char *)v11 + v13);
      v14 = v10[2];
      if ( (unsigned __int64)v11 < v14 || (unsigned __int64)(v11 + 8) > v14 + *(unsigned int *)(v14 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 168) + 8,
          2950132,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x129002D03F4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2950132LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2950132LL);
      }
    }
    while ( (v11[6] & 2) == 0 );
    *(_QWORD *)(a4 + 8) = v12 + 8;
    *(_DWORD *)a4 = v12[5];
    *(_QWORD *)(a4 + 24) = (char *)v12 + *v12;
    *(_DWORD *)(a4 + 16) = v12[1];
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v16);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
  return v9;
}
