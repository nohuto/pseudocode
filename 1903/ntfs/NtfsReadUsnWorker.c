/*
 * XREFs of NtfsReadUsnWorker @ 0x1C012D820
 * Callers:
 *     NtfsReadFileUsnData @ 0x1C012D5B4 (NtfsReadFileUsnData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsReadUsnWorker(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r15
  unsigned int v7; // r12d
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // dx
  int v11; // eax
  int v12; // esi
  unsigned int v13; // esi
  __int64 v14; // rax
  int v15; // ecx
  void *v16; // rcx
  char v17; // al
  char i; // cl
  int v19; // r9d
  char v20; // al
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t Sizea; // [rsp+38h] [rbp-A0h]
  __int64 v24[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v24, 0, 0x58uLL);
  v6 = *a3;
  v7 = 0;
  LOBYTE(v8) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
  while ( (_BYTE)v8 )
  {
    v9 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    if ( (*(_BYTE *)(v9 + 65) & 1) != 0 )
      goto LABEL_4;
    if ( v24[5] )
    {
      LODWORD(Size) = 0;
      v17 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v24);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
    }
    LOBYTE(v8) = v17;
  }
  NtfsCleanupAttributeContext(v8, v24);
  memset(v24, 0, 0x58uLL);
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24); ; i = v20 )
  {
    if ( !i )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1190205, v19, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10C0012293DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1190205LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1190205LL);
    }
    v9 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    if ( (*(_BYTE *)(v9 + 65) & 2) == 0 )
      break;
    if ( v24[5] )
    {
      LODWORD(Sizea) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Sizea, (__int64)v24);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
    }
  }
LABEL_4:
  v10 = *((_WORD *)a3 + 21);
  v11 = *(unsigned __int8 *)(v9 + 64);
  v12 = 2 * v11 + 83;
  if ( v10 < 3u )
    v12 = 2 * v11 + 67;
  v13 = v12 & 0xFFFFFFF8;
  if ( v13 > *((_DWORD *)a3 + 2) )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1190227LL);
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 280);
    if ( v14 >= a3[2] && v14 <= a3[3] )
    {
      v15 = *(_DWORD *)(a2 + 176) & 0x5AFFB7;
      if ( (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
        v15 = *(_DWORD *)(a2 + 176) & 0x5AFFA7 | 0x10;
      if ( !v15 )
        v15 = 128;
      *(_DWORD *)v6 = v13;
      if ( v10 >= 3u )
      {
        *(_DWORD *)(v6 + 4) = 3;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = 0LL;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 280);
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_QWORD *)(v6 + 56) = 0LL;
        *(_DWORD *)(v6 + 64) = 0;
        *(_DWORD *)(v6 + 68) = v15;
        *(_WORD *)(v6 + 72) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 74) = 76;
        v16 = (void *)(v6 + 76);
      }
      else
      {
        *(_DWORD *)(v6 + 4) = 2;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 280);
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = 0LL;
        *(_DWORD *)(v6 + 48) = 0;
        *(_DWORD *)(v6 + 52) = v15;
        *(_WORD *)(v6 + 56) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 58) = 60;
        v16 = (void *)(v6 + 60);
      }
      memmove(v16, (const void *)(v9 + 66), 2LL * *(unsigned __int8 *)(v9 + 64));
      *a3 = v6 + v13;
      *((_DWORD *)a3 + 2) -= v13;
      *((_DWORD *)a3 + 3) += v13;
    }
  }
  if ( v24[2] )
  {
    CcUnpinData((PVOID)v24[2]);
    v24[2] = 0LL;
  }
  if ( v24[5] )
  {
    CcUnpinData((PVOID)v24[5]);
    v24[5] = 0LL;
  }
  if ( v24[9] )
    CcUnpinData((PVOID)v24[9]);
  return v7;
}
