/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F08A8
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // r15
  int v5; // r9d
  __int64 v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // r9
  BOOL v9; // eax
  int v10; // r9d
  __int64 v11; // rdi
  __int64 v12; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-B8h] BYREF
  PVOID P; // [rsp+68h] [rbp-B0h]
  int v16; // [rsp+70h] [rbp-A8h]
  _DWORD *v17; // [rsp+78h] [rbp-A0h]
  __int64 v18; // [rsp+80h] [rbp-98h]
  __int64 v19; // [rsp+88h] [rbp-90h]
  __int64 v20; // [rsp+90h] [rbp-88h] BYREF
  int v21; // [rsp+A0h] [rbp-78h]
  __int64 v22; // [rsp+A8h] [rbp-70h]
  _BYTE v23[48]; // [rsp+B0h] [rbp-68h] BYREF

  P = 0LL;
  Bcb = 0LL;
  v14 = 0LL;
  v16 = 8;
  v4 = a2 + 2;
  v17 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v12) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v12,
      (__int64)&v20,
      48,
      v23);
    v18 = 0LL;
    if ( !(_DWORD)v12 )
      break;
    if ( v21 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037712,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F17D0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037712LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
        0,
        2037712LL);
    }
    v6 = v22;
    v19 = v22;
    v7 = a2[6];
    v8 = *(unsigned int *)(v22 + 16);
    if ( v7 == (_DWORD)v8 && v7 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), *(_QWORD *)(v22 + 8), v8, &Bcb, &v14);
      v9 = EvaluateCurrentState((_DWORD **)&g_Feature_92418361_63979039_FeatureDescriptorDetails);
      v11 = v14;
      if ( v9
        && (*(_DWORD *)v14 != *(_DWORD *)v6
         || *(_DWORD *)(v14 + 4) != *(_DWORD *)(v6 + 4)
         || *(_DWORD *)(v14 + 16) != *(_DWORD *)(v6 + 16)
         || *(_QWORD *)(v14 + 8) != *(_QWORD *)(v6 + 8)) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          2037761,
          v10,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
          0LL,
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x119001F1801LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037761LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741774,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
          0,
          2037761LL);
      }
      if ( !memcmp(a2 + 7, (const void *)(v14 + 20), (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v11;
        v4[4] = *(_DWORD *)(v11 + 16);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}
