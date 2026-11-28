/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C020BC44
 * Callers:
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C011A510 (NtfsAssignSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(_QWORD *a1, __int64 a2, char a3)
{
  char v6; // r15
  __int64 v7; // rbx
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  PVOID v13[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v14[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _OWORD v15[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v16; // [rsp+150h] [rbp-38h]

  v6 = 0;
  memset(v13, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 208);
  v8 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v13);
  if ( v7 )
  {
    if ( v8 )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        (__int64)a1,
        a2,
        0,
        (char *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        1,
        1,
        0,
        0,
        (__int64 *)v13);
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v13);
      memset(v13, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        (__int64)a1,
        a2,
        80,
        0LL,
        (char *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        0,
        0LL,
        a3,
        v13);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        memset(v14, 0, 0x58uLL);
        v6 = 1;
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 2038257, v10, (int *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x93001F19F1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2038257LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2038257LL);
        }
        v11 = *(unsigned __int16 *)(v14[0] + 20);
        v15[0] = *(_OWORD *)(v11 + v14[0]);
        v15[1] = *(_OWORD *)(v11 + v14[0] + 16);
        v15[2] = *(_OWORD *)(v11 + v14[0] + 32);
        v16 = 0LL;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          (__int64)a1,
          a2,
          0,
          (char *)v15,
          0x38u,
          0,
          0,
          0,
          0,
          v14);
      }
    }
  }
  else if ( v8 )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v13);
  }
  NtfsCleanupAttributeContext(v9, v13);
  if ( v6 )
    NtfsCleanupAttributeContext(v12, v14);
}
