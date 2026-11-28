/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C0151470
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rbx
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // rcx
  __int16 *Scb; // rax
  __int64 v16; // rax
  _BYTE v17[8]; // [rsp+60h] [rbp-138h] BYREF
  UNICODE_STRING v18; // [rsp+68h] [rbp-130h] BYREF
  const void *v19[2]; // [rsp+78h] [rbp-120h] BYREF
  const void *v20[3]; // [rsp+88h] [rbp-110h] BYREF
  int *v21[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v22[12]; // [rsp+100h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v21, 0, 0x58uLL);
  *(_DWORD *)&v18.Length = 0x20000;
  v18.Buffer = (PWCH)&word_1C0063D40;
  memset(v22, 0, 0x58uLL);
  v22[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v22[8]) = 7;
  *(_QWORD *)((char *)&v22[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v22[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v22[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 128, &v18, 0LL, 0, 0LL, 0, (__int64)v21) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v21);
  NtfsCleanupAttributeContext(v5, v21);
  memset(v21, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    v7 = (char *)v21[0] + *((unsigned __int16 *)v21[0] + 10);
    v8 = v7[64];
    if ( v8 == 7 )
    {
      if ( RtlCompareMemory(v7 + 66, (char *)&v22[8] + 2, 0xEuLL) == 14 )
        goto LABEL_8;
      v8 = v7[64];
    }
    WORD1(v19[0]) = 2 * v8;
    LOWORD(v19[0]) = WORD1(v19[0]);
    v19[1] = v7 + 66;
    NtfsRemoveLink((__int64)a1, v4, *(_QWORD *)(a2 + 32), v19, 0LL, 0LL);
    LOBYTE(v9) = 1;
    NtfsAddLink((__int64)a1, v9, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v22, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  NtfsCleanupAttributeContext(v6, v21);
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
        NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v12, 0LL, 0LL);
        if ( !*(_WORD *)(v12 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 1192662, v13, v12 + 8, v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x174001232D6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1192662LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v12 + 8, v12, 1192662LL);
        }
        if ( !*(_DWORD *)(v12 + 272) && *(_QWORD *)(v12 + 208) )
        {
          memset(v21, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord((__int64)a1, v12, (_DWORD *)(v12 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
          {
            LODWORD(v20[0]) = 0x20000;
            v20[1] = &word_1C0063D40;
            NtfsDeleteAttributeRecord(a1, v12, 7, v21);
            Scb = NtfsCreateScb((__int64)a1, v12, 80, v20, 1, 0LL, 0LL);
            if ( Scb )
              *((_DWORD *)Scb + 124) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v14, v21);
          if ( (*(_DWORD *)(v12 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation((__int64)a1, v12);
          v16 = *(_QWORD *)(v12 + 208);
          if ( !*(_DWORD *)(v16 + 12) )
          {
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v12 + 208));
            v16 = *(_QWORD *)(v12 + 208);
          }
          *(_DWORD *)(v12 + 272) = *(_DWORD *)(v16 + 12);
          NtfsUpdateStandardInformation((__int64)a1, v12, 0LL);
        }
      }
    }
  }
  return result;
}
