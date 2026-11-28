/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCF48
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C013471C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01E7C88 (NtfsPostAsyncRepairRequest.c)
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
      v8 = *(int *)(a1 + 20) < 0;
      v11 = *a4;
      HIWORD(v11) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509135, (_DWORD)a4, (__int64)&v11, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A60017070FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1509135LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v11, v5, 1509135LL);
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D0017072BLL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509163, (_DWORD)a4, (__int64)&v11, a2, 1);
      }
      else
      {
        v9 = 0x16900170721LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509153, (_DWORD)a4, (__int64)&v11, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v9);
      NtfsPostAsyncRepairRequest(a1);
      v10 = NtfsStatusDebugFlags;
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( v10 )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1509175LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509175LL);
    }
  }
  return result;
}
