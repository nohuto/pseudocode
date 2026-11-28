/*
 * XREFs of NtfsDeleteIndexEntry @ 0x1C00DB058
 * Callers:
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EE688 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8 (NtfsRepairDeleteIndexEntryByName.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A7450 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // r15
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-218h]
  __int64 v17; // [rsp+28h] [rbp-210h]
  int v18; // [rsp+38h] [rbp-200h]
  int v19; // [rsp+50h] [rbp-1E8h]
  __int64 v20[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = 0;
  if ( a6 )
    *a6 = 0;
  memset(v20, 0, sizeof(v20));
  v20[12] = (__int64)&v20[14];
  LOWORD(v20[41]) = 3;
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v20);
  while ( FindNextIndexEntry(a1, a2, a3, a5, 0, (__int64)v20, v10, 0LL) )
  {
    v12 = *(_QWORD *)(v20[38] + 24);
    if ( *(_DWORD *)v12 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v12 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v13 = *(_QWORD *)(a2 + 512);
      if ( v13 )
        ++*(_DWORD *)(v13 + 224);
      DeleteFromIndex(a1, a2, (__int64)v20);
      if ( a6 )
        *a6 = 1;
      v10 = 0;
    }
    else
    {
      if ( !a5 )
      {
        if ( !a6 )
        {
          LOBYTE(v18) = *(_WORD *)(a2 + 248) >> 1;
          NtfsAttachCorruption_Connect(
            a1,
            *(_DWORD *)(a2 + 168) + 8,
            1312580,
            v11,
            *(_QWORD *)(a2 + 168) + 8LL,
            v17,
            *(_DWORD *)(a2 + 240),
            v18,
            *(void **)(a2 + 256),
            *(_QWORD *)(a2 + 168) + 8LL,
            v19,
            a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140744LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312580LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312580LL);
        }
        return NtfsCleanupIndexContext(a1, v20);
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v14 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        TxfUpdateTxfDataAttributeMembers(a1, v14, 0, v11, v16, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      return NtfsCleanupIndexContext(a1, v20);
    }
  }
  if ( !a6 )
  {
    LOBYTE(v18) = *(_WORD *)(a2 + 248) >> 1;
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 168) + 8,
      1312543,
      v11,
      *(_QWORD *)(a2 + 168) + 8LL,
      v17,
      *(_DWORD *)(a2 + 240),
      v18,
      *(void **)(a2 + 256),
      *(_QWORD *)(a2 + 168) + 8LL,
      v19,
      a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1110014071FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312543LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312543LL);
  }
  return NtfsCleanupIndexContext(a1, v20);
}
