/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C0117A44
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C01446B8 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C020CB70 (NtfsPostAsyncRepairRequest.c)
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  int v5; // edi
  __int64 result; // rax
  bool v8; // sf
  __int64 v9; // rdi
  char v10; // al
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v5 = a2;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    result = (unsigned int)FileSignature;
    if ( *(_DWORD *)a3 == FileSignature && (!a5 || *(_DWORD *)a4 != 15) )
    {
      v8 = *(int *)(a1 + 16) < 0;
      v11 = *a4;
      HIWORD(v11) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509205, (_DWORD)a4, (__int64)&v11, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170755LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1509205LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v11, v5, 1509205LL);
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D00170771LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509233, (_DWORD)a4, (__int64)&v11, a2, 1);
      }
      else
      {
        v9 = 0x16900170767LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509223, (_DWORD)a4, (__int64)&v11, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v9);
      NtfsPostAsyncRepairRequest(a1);
      v10 = NtfsStatusDebugFlags;
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( v10 )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1509245LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509245LL);
    }
  }
  return result;
}
