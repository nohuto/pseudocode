/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C00E9F88
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C013C328 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0218FE0 (NtfsPostAsyncRepairRequest.c)
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  int v5; // edi
  __int64 result; // rax
  bool v8; // sf
  __int64 v9; // rdi
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v5 = a2;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    result = (unsigned int)FileSignature;
    if ( *(_DWORD *)a3 == FileSignature && (!a5 || *(_DWORD *)a4 != 15) )
    {
      v8 = *(int *)(a1 + 20) < 0;
      v12 = *a4;
      HIWORD(v12) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509145, (_DWORD)a4, (__int64)&v12, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170719LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1509145LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v12, v5, 1509145LL);
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D00170735LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509173, (_DWORD)a4, (__int64)&v12, a2, 1);
      }
      else
      {
        v9 = 0x1690017072BLL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509163, (_DWORD)a4, (__int64)&v12, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v9);
      NtfsPostAsyncRepairRequest(a1, v10);
      v11 = NtfsStatusDebugFlags;
      *(_DWORD *)(a1 + 16) |= 0x10000000u;
      if ( v11 )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1509185LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509185LL);
    }
  }
  return result;
}
