/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C00CC404
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00CC118 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  int *v4; // r15
  unsigned int *v5; // rsi
  int v6; // r9d
  unsigned int v7; // eax
  ULONG v8; // r9d
  char *v9; // r14
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  char *v13; // [rsp+68h] [rbp-A0h] BYREF
  int v14[2]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v15; // [rsp+78h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  __int64 v18[4]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v19[48]; // [rsp+B0h] [rbp-58h] BYREF

  v14[1] = 0;
  memset(v18, 0, sizeof(v18));
  v4 = v14;
  P = 0LL;
  Bcb = 0LL;
  v13 = 0LL;
  v14[0] = 8;
  v5 = a2 + 2;
  v15 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v10) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL),
      (int)&P,
      (int)v4,
      (__int64)NtOfsMatchSecurityHash,
      *v5,
      (__int64)&v10,
      (__int64)v18,
      48,
      v19);
    LODWORD(v4) = 0;
    v16 = 0LL;
    if ( !(_DWORD)v10 )
      break;
    if ( LODWORD(v18[2]) != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037509,
        v6,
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
    v7 = a2[6];
    v8 = *(_DWORD *)(v18[3] + 16);
    if ( v7 == v8 && v7 >= 0x14 )
    {
      NtfsMapStream(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(LARGE_INTEGER *)(v18[3] + 8),
        v8,
        &Bcb,
        (PVOID *)&v13);
      v9 = v13;
      if ( !memcmp(a2 + 7, v13 + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v5 = *(_OWORD *)v9;
        a2[6] = *((_DWORD *)v9 + 4);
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
