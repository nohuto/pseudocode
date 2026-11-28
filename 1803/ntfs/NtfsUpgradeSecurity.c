/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C0152E90
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CD24 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  unsigned __int64 i; // r14
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // rcx
  __int16 *Scb; // rax
  __int64 v16; // rax
  _BYTE v17[8]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v18; // [rsp+68h] [rbp-130h]
  UNICODE_STRING v19; // [rsp+70h] [rbp-128h] BYREF
  const void *v20[2]; // [rsp+80h] [rbp-118h] BYREF
  const void *v21[2]; // [rsp+90h] [rbp-108h] BYREF
  _QWORD v22[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v23[12]; // [rsp+100h] [rbp-98h] BYREF

  v18 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v22, 0, 0x58uLL);
  *(_DWORD *)&v19.Length = 0x20000;
  v19.Buffer = (PWCH)&word_1C005E810;
  memset(v23, 0, 0x58uLL);
  v23[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v23[8]) = 7;
  *(_QWORD *)((char *)&v23[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v23[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v23[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x80u, &v19, 0LL, 0, 0LL, 0, (__int64)v22) )
    NtfsDeleteAttributeRecord(a1, v4, 7, (__int64)v22);
  NtfsCleanupAttributeContext(v5, v22);
  memset(v22, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    v7 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    v8 = *(_BYTE *)(v7 + 64);
    if ( v8 == 7 )
    {
      if ( RtlCompareMemory((const void *)(v7 + 66), (char *)&v23[8] + 2, 0xEuLL) == 14 )
        goto LABEL_8;
      v8 = *(_BYTE *)(v7 + 64);
    }
    WORD1(v20[0]) = 2 * v8;
    LOWORD(v20[0]) = WORD1(v20[0]);
    v20[1] = (const void *)(v7 + 66);
    NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), v20, 0LL, 0LL);
    LOBYTE(v9) = 1;
    NtfsAddLink(a1, v9, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v23, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  NtfsCleanupAttributeContext(v6, v22);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 200;
    if ( i >= a2 + 200 )
      break;
    if ( *(_QWORD *)i )
    {
      v12 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v12 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v12, 0LL, 0LL);
        if ( !*(_WORD *)(v12 + 172) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1192266, v13, v12 + 8, v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1740012314ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1192266LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 1192266LL);
        }
        if ( !*(_DWORD *)(v12 + 256) && *(_QWORD *)(v12 + 192) )
        {
          memset(v22, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
          {
            LODWORD(v21[0]) = 0x20000;
            v21[1] = &word_1C005E810;
            NtfsDeleteAttributeRecord(a1, v12, 7, (__int64)v22);
            Scb = NtfsCreateScb(a1, v12, 80, v21, 1, 0LL, 0LL);
            if ( Scb )
              *((_DWORD *)Scb + 124) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v14, v22);
          if ( (*(_DWORD *)(v12 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v12);
          v16 = *(_QWORD *)(v12 + 192);
          if ( !*(_DWORD *)(v16 + 12) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v12 + 192));
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
            v16 = *(_QWORD *)(v12 + 192);
          }
          *(_DWORD *)(v12 + 256) = *(_DWORD *)(v16 + 12);
          NtfsUpdateStandardInformation(a1, v12, 0LL);
        }
      }
    }
  }
  return result;
}
