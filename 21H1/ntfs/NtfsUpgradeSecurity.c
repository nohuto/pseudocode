/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C019C028
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0132BDC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C0172E00 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // rcx
  PSLIST_ENTRY Scb; // rax
  __int64 v16; // rax
  _BYTE v17[8]; // [rsp+60h] [rbp-138h] BYREF
  UNICODE_STRING v18; // [rsp+68h] [rbp-130h] BYREF
  const void *v19[2]; // [rsp+78h] [rbp-120h] BYREF
  const void *v20[3]; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v21[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v22[12]; // [rsp+100h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v21, 0, 0x58uLL);
  *(_QWORD *)&v18.Length = 0x20000LL;
  v18.Buffer = (PWCH)&word_1C0069AD8;
  memset(v22, 0, 0x58uLL);
  v22[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v22[8]) = 7;
  *(_QWORD *)((char *)&v22[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v22[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v22[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x80u, &v18, 0LL, 0, 0LL, 0, (__int64)v21) )
    NtfsDeleteAttributeRecord(a1, v4, 7, (__int64)v21);
  NtfsCleanupAttributeContext(v5, v21);
  memset(v21, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    v7 = v21[0] + *(unsigned __int16 *)(v21[0] + 20LL);
    v8 = *(_BYTE *)(v7 + 64);
    if ( v8 == 7 )
    {
      if ( RtlCompareMemory((const void *)(v7 + 66), (char *)&v22[8] + 2, 0xEuLL) == 14 )
        goto LABEL_8;
      v8 = *(_BYTE *)(v7 + 64);
    }
    v17[0] = 0;
    HIWORD(v19[0]) = 0;
    *(_DWORD *)((char *)v19 + 2) = (unsigned __int16)(2 * v8);
    LOWORD(v19[0]) = 2 * v8;
    v19[1] = (const void *)(v7 + 66);
    NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), v19, 0LL, 0LL);
    LOBYTE(v9) = 1;
    NtfsAddLink(a1, v9, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v22, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  NtfsCleanupAttributeContext(v6, v21);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
      break;
    if ( *(_QWORD *)i )
    {
      v12 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v12 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v12, 0LL, 0LL);
        if ( !*(_WORD *)(v12 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4595485, v13, v12 + 8, v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400461F1DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4595485LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 4595485LL);
        }
        if ( !*(_DWORD *)(v12 + 272) && *(_QWORD *)(v12 + 208) )
        {
          memset(v21, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
          {
            v20[0] = (const void *)0x20000;
            v20[1] = &word_1C0069AD8;
            NtfsDeleteAttributeRecord(a1, v12, 7, (__int64)v21);
            Scb = NtfsCreateScb(a1, v12, 80, v20, 1, 0LL, 0LL);
            if ( Scb )
              LODWORD(Scb[31].Next) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v14, v21);
          if ( (*(_DWORD *)(v12 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v12);
          v16 = *(_QWORD *)(v12 + 208);
          if ( !*(_DWORD *)(v16 + 12) )
          {
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v12 + 208));
            v16 = *(_QWORD *)(v12 + 208);
          }
          *(_DWORD *)(v12 + 272) = *(_DWORD *)(v16 + 12);
          NtfsUpdateStandardInformation(a1, v12, 0LL);
        }
      }
    }
  }
  return result;
}
