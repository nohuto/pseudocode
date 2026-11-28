/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C0218850
 * Callers:
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C0143B6C (NtfsAssignSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(__int64 a1, __int64 a2, char a3)
{
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  PVOID v12[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v13[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v14[56]; // [rsp+120h] [rbp-68h] BYREF

  memset(v13, 0, 0x58uLL);
  v6 = 0;
  memset(v12, 0, 0x58uLL);
  if ( *(_QWORD *)(a2 + 208) )
  {
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        a2,
        0,
        (char *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        1,
        1,
        0,
        0,
        (__int64 *)v12);
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v12);
      memset(v12, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        a2,
        80,
        0LL,
        (char *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        0,
        0LL,
        a3,
        v12);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        memset(v14, 0, sizeof(v14));
        v6 = 1;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2038038, v9, (int *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x93001F1916LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2038038LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2038038LL);
        }
        v10 = *(unsigned __int16 *)(v13[0] + 20);
        *(_OWORD *)v14 = *(_OWORD *)(v10 + v13[0]);
        *(_OWORD *)&v14[16] = *(_OWORD *)(v10 + v13[0] + 16);
        *(_OWORD *)&v14[32] = *(_OWORD *)(v10 + v13[0] + 32);
        *(_QWORD *)&v14[48] = 0LL;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, v14, 0x38u, 0, 0, 0, 0, v13);
      }
    }
  }
  else if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, v12);
  }
  NtfsCleanupAttributeContext(v7, v12);
  if ( v6 )
    NtfsCleanupAttributeContext(v11, v13);
}
