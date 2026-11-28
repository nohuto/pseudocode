/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C0102B7C
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0102890 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0102E38 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // rsi
  int v5; // r9d
  unsigned int v6; // eax
  ULONG v7; // r9d
  char *v8; // r14
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  char *v12; // [rsp+68h] [rbp-A0h] BYREF
  int v13; // [rsp+70h] [rbp-98h]
  int v14; // [rsp+74h] [rbp-94h]
  _DWORD *v15; // [rsp+78h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  __int64 v18[4]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v19[48]; // [rsp+B0h] [rbp-58h] BYREF

  v14 = 0;
  memset(v18, 0, sizeof(v18));
  P = 0LL;
  Bcb = 0LL;
  v12 = 0LL;
  v13 = 8;
  v4 = a2 + 2;
  v15 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v9) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v9,
      (__int64)v18,
      48,
      v19);
    v16 = 0LL;
    if ( !(_DWORD)v9 )
      break;
    if ( LODWORD(v18[2]) != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037509,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F1705LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037509LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8,
        0,
        2037509LL);
    }
    v17 = v18[3];
    v6 = a2[6];
    v7 = *(_DWORD *)(v18[3] + 16);
    if ( v6 == v7 && v6 >= 0x14 )
    {
      NtfsMapStream(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(LARGE_INTEGER *)(v18[3] + 8),
        v7,
        &Bcb,
        (PVOID *)&v12);
      v8 = v12;
      if ( !memcmp(a2 + 7, v12 + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v8;
        a2[6] = *((_DWORD *)v8 + 4);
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
