/*
 * XREFs of NtfsReadUsnWorker @ 0x1C00CE390
 * Callers:
 *     NtfsReadFileUsnData @ 0x1C00CE130 (NtfsReadFileUsnData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsReadUsnWorker(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r15
  unsigned int v7; // r12d
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // dx
  unsigned int v11; // r14d
  __int64 v12; // rax
  int v13; // ecx
  void *v14; // rcx
  char v15; // al
  char i; // cl
  int v17; // r9d
  char v18; // al
  size_t v20; // [rsp+38h] [rbp-A0h]
  size_t v21; // [rsp+38h] [rbp-A0h]
  _QWORD v22[12]; // [rsp+60h] [rbp-78h] BYREF

  v6 = *a3;
  v7 = 0;
  memset(v22, 0, 0x58uLL);
  LOBYTE(v8) = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v22);
  while ( (_BYTE)v8 )
  {
    v9 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    if ( (*(_BYTE *)(v9 + 65) & 1) != 0 )
      goto LABEL_4;
    if ( v22[5] )
    {
      LODWORD(v20) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)v22);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v22);
    }
    LOBYTE(v8) = v15;
  }
  NtfsCleanupAttributeContext(v8, v22);
  memset(v22, 0, 0x58uLL);
  for ( i = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v22); ; i = v18 )
  {
    if ( !i )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1199390, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10C00124D1ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1199390LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1199390LL);
    }
    v9 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    if ( (*(_BYTE *)(v9 + 65) & 2) == 0 )
      break;
    if ( v22[5] )
    {
      LODWORD(v21) = 0;
      v18 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v21, (__int64)v22);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v22);
    }
  }
LABEL_4:
  v10 = *((_WORD *)a3 + 21);
  v11 = ((v10 < 3u ? 67 : 83) + 2 * *(unsigned __int8 *)(v9 + 64)) & 0xFFFFFFF8;
  if ( v11 > *((_DWORD *)a3 + 2) )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1199412LL);
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 264);
    if ( v12 >= a3[2] && v12 <= a3[3] )
    {
      v13 = *(_DWORD *)(a2 + 160) & 0x5AFFB7;
      if ( (*(_DWORD *)(a2 + 160) & 0x30000000) != 0 )
        v13 = *(_DWORD *)(a2 + 160) & 0x5AFFA7 | 0x10;
      if ( !v13 )
        v13 = 128;
      *(_DWORD *)v6 = v11;
      if ( v10 >= 3u )
      {
        *(_DWORD *)(v6 + 4) = 3;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = 0LL;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 264);
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_QWORD *)(v6 + 56) = 0LL;
        *(_DWORD *)(v6 + 64) = 0;
        *(_DWORD *)(v6 + 68) = v13;
        *(_WORD *)(v6 + 72) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 74) = 76;
        v14 = (void *)(v6 + 76);
      }
      else
      {
        *(_DWORD *)(v6 + 4) = 2;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 264);
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = 0LL;
        *(_DWORD *)(v6 + 48) = 0;
        *(_DWORD *)(v6 + 52) = v13;
        *(_WORD *)(v6 + 56) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 58) = 60;
        v14 = (void *)(v6 + 60);
      }
      memmove(v14, (const void *)(v9 + 66), 2LL * *(unsigned __int8 *)(v9 + 64));
      *a3 = v6 + v11;
      *((_DWORD *)a3 + 2) -= v11;
      *((_DWORD *)a3 + 3) += v11;
    }
  }
  if ( v22[2] )
  {
    CcUnpinData((PVOID)v22[2]);
    v22[2] = 0LL;
  }
  if ( v22[5] )
  {
    CcUnpinData((PVOID)v22[5]);
    v22[5] = 0LL;
  }
  if ( v22[9] )
    CcUnpinData((PVOID)v22[9]);
  return v7;
}
