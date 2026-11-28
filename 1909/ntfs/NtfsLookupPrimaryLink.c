/*
 * XREFs of NtfsLookupPrimaryLink @ 0x1C00C1A98
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsLookupPrimaryLink(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // edx
  int v13; // ecx
  int v14; // r9d
  __int64 v15; // rdx
  size_t Size; // [rsp+38h] [rbp-30h]
  size_t Sizea; // [rsp+38h] [rbp-30h]

  v4 = a2 + 8;
  *a4 = 0LL;
  v7 = a2;
  v8 = a1;
LABEL_2:
  for ( result = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
        (_BYTE)result;
        result = NtfsLookupExternalAttribute(v8, v7, 48, 0LL, 0, 0LL, Size, (__int64)a3) )
  {
    v10 = *a3;
    v11 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
    *a4 = v11;
    if ( (*(_BYTE *)(v11 + 65) & 1) != 0 )
      break;
    *a4 = 0LL;
    LODWORD(a2) = v7;
    LODWORD(a1) = v8;
    if ( !a3[5] )
      goto LABEL_2;
    LODWORD(Size) = 0;
  }
  if ( !*a4 )
  {
    NtfsCleanupAttributeContext(v10, a3);
    memset(a3, 0, 0x58uLL);
    v12 = v7;
    v13 = v8;
LABEL_10:
    for ( result = NtfsLookupInFileRecord(v13, v12, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
          (_BYTE)result;
          result = NtfsLookupExternalAttribute(v8, v7, 48, 0LL, 0, 0LL, Sizea, (__int64)a3) )
    {
      v15 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
      *a4 = v15;
      if ( (*(_BYTE *)(v15 + 65) & 2) == 0 )
        break;
      *a4 = 0LL;
      v12 = v7;
      v13 = v8;
      if ( !a3[5] )
        goto LABEL_10;
      LODWORD(Sizea) = 0;
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 225619, v14, v4, v7, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x6100037153LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 225619LL);
      NtfsRaiseStatusInternal(v8, -1073741566, v4, v7, 225619LL);
    }
  }
  return result;
}
