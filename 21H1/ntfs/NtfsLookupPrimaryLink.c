/*
 * XREFs of NtfsLookupPrimaryLink @ 0x1C0159684
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupPrimaryLink(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  _DWORD *v9; // r8
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rdx
  size_t v18; // [rsp+38h] [rbp-30h]
  size_t v19; // [rsp+38h] [rbp-30h]

  v4 = a2 + 8;
  *a4 = 0LL;
  v7 = a2;
  v8 = a1;
  v9 = (_DWORD *)(a2 + 8);
LABEL_2:
  for ( result = NtfsLookupInFileRecord(a1, a2, v9, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
        result;
        result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)a3) )
  {
    v11 = *a3;
    v12 = *a3 + *(unsigned __int16 *)(*a3 + 20);
    *a4 = v12;
    if ( (*(_BYTE *)(v12 + 65) & 1) != 0 )
      break;
    *a4 = 0LL;
    a2 = v7;
    a1 = v8;
    if ( !a3[5] )
    {
      v9 = 0LL;
      goto LABEL_2;
    }
    LODWORD(v18) = 0;
  }
  if ( !*a4 )
  {
    NtfsCleanupAttributeContext(v11, a3);
    memset(a3, 0, 0x58uLL);
    v13 = (_DWORD *)v4;
    v14 = v7;
    v15 = v8;
LABEL_10:
    for ( result = NtfsLookupInFileRecord(v15, v14, v13, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
          result;
          result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, v19, (__int64)a3) )
    {
      v17 = *a3 + *(unsigned __int16 *)(*a3 + 20);
      *a4 = v17;
      if ( (*(_BYTE *)(v17 + 65) & 2) == 0 )
        break;
      *a4 = 0LL;
      v14 = v7;
      v15 = v8;
      if ( !a3[5] )
      {
        v13 = 0LL;
        goto LABEL_10;
      }
      LODWORD(v19) = 0;
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 225631, v16, v4, v7, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x610003715FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 225631LL);
      NtfsRaiseStatusInternal(v8, -1073741566, v4, v7, 225631LL);
    }
  }
  return result;
}
