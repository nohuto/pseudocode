/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C0165D54
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0102890 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rbx
  unsigned __int8 v8; // al
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // r9d
  __int64 v13; // rcx
  __int16 *Scb; // rax
  __int64 v15; // rax
  _BYTE v16[8]; // [rsp+60h] [rbp-138h] BYREF
  const void *v17[2]; // [rsp+68h] [rbp-130h] BYREF
  UNICODE_STRING v18; // [rsp+78h] [rbp-120h] BYREF
  const void *v19[3]; // [rsp+88h] [rbp-110h] BYREF
  PVOID v20[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v21[12]; // [rsp+100h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v20, 0, 0x58uLL);
  *(_QWORD *)&v18.Length = 0x20000LL;
  v18.Buffer = (PWCH)&word_1C00639F4;
  memset(v21, 0, 0x58uLL);
  v21[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v21[8]) = 7;
  *(_QWORD *)((char *)&v21[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v21[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v21[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 128, &v18, 0LL, 0, 0LL, 0, (__int64)v20) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v20);
  NtfsCleanupAttributeContext(v5, v20);
  memset(v20, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    v7 = (char *)v20[0] + *((unsigned __int16 *)v20[0] + 10);
    v8 = v7[64];
    if ( v8 == 7 )
    {
      if ( RtlCompareMemory(v7 + 66, (char *)&v21[8] + 2, 0xEuLL) == 14 )
        goto LABEL_8;
      v8 = v7[64];
    }
    HIWORD(v17[0]) = 0;
    *(_DWORD *)((char *)v17 + 2) = (unsigned __int16)(2 * v8);
    LOWORD(v17[0]) = 2 * v8;
    v17[1] = v7 + 66;
    NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), v17, 0LL, 0LL);
    NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v21, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  NtfsCleanupAttributeContext(v6, v20);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
      break;
    if ( *(_QWORD *)i )
    {
      v11 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v11 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, 0LL);
        if ( !*(_WORD *)(v11 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4595340, v12, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400461E8CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4595340LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4595340LL);
        }
        if ( !*(_DWORD *)(v11 + 272) && *(_QWORD *)(v11 + 208) )
        {
          memset(v20, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
          {
            v19[0] = (const void *)0x20000;
            v19[1] = &word_1C00639F4;
            NtfsDeleteAttributeRecord(a1, v11, 7, v20);
            Scb = NtfsCreateScb(a1, v11, 80, v19, 1, 0LL, 0LL);
            if ( Scb )
              *((_DWORD *)Scb + 124) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v13, v20);
          if ( (*(_DWORD *)(v11 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v11);
          v15 = *(_QWORD *)(v11 + 208);
          if ( !*(_DWORD *)(v15 + 12) )
          {
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v11 + 208));
            v15 = *(_QWORD *)(v11 + 208);
          }
          *(_DWORD *)(v11 + 272) = *(_DWORD *)(v15 + 12);
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
      }
    }
  }
  return result;
}
