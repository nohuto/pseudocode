/*
 * XREFs of NtfsFindIndexEntry @ 0x1C00DB330
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsLookupEntry @ 0x1C00DB1E0 (NtfsLookupEntry.c)
 *     NtfsGenerateDosName @ 0x1C01453B0 (NtfsGenerateDosName.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C5F28 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 */

__int64 __fastcall NtfsFindIndexEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *v12; // rdi
  unsigned __int8 v13; // r14
  __int64 v14; // rdx
  void *v16; // rsp
  _BYTE v17[88]; // [rsp+0h] [rbp-170h] BYREF
  __int64 v18; // [rsp+58h] [rbp-118h]
  _DWORD *v19; // [rsp+60h] [rbp-110h]
  _DWORD v20[56]; // [rsp+68h] [rbp-108h] BYREF
  __int16 v21; // [rsp+148h] [rbp-28h]
  char v22[38]; // [rsp+14Ah] [rbp-26h] BYREF
  _BYTE *v23; // [rsp+170h] [rbp+0h]

  if ( a8 )
  {
    v12 = a8;
    v23 = a8;
  }
  else
  {
    v16 = alloca(368LL);
    v12 = v17;
    v23 = v17;
    v18 = 0LL;
    memset(v20, 0, sizeof(v20));
    memset(v22, 0, sizeof(v22));
    memset(v17, 0, sizeof(v17));
    v19 = &v20[2];
    v21 = 3;
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v12);
  if ( !(unsigned __int8)FindNextIndexEntry(a1, a2, a4, (__int64)v12, 0, 0LL) )
  {
    v13 = 0;
    goto LABEL_11;
  }
  *a7 = *(_QWORD *)(v12[38] + 24LL);
  v14 = v12[38];
  if ( v14 != v12[12] )
  {
    *a6 = *(_QWORD *)v14;
    *(_QWORD *)v14 = 0LL;
    if ( a5 )
    {
      *(_DWORD *)a5 = *(_DWORD *)(a2 + 644);
      *(_DWORD *)(a5 + 4) = *(_DWORD *)(v14 + 24) - *(_DWORD *)(v14 + 8);
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
      *(_QWORD *)(a5 + 16) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
    }
    goto LABEL_8;
  }
  *a6 = v12[2];
  v12[2] = 0LL;
  if ( !a5 )
  {
LABEL_8:
    v13 = 1;
    goto LABEL_11;
  }
  *(_DWORD *)(a5 + 4) = 0;
  v13 = 1;
LABEL_11:
  if ( !a8 )
    NtfsCleanupIndexContext(a1, (__int64)v12);
  return v13;
}
