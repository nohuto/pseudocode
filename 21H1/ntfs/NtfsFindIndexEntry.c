/*
 * XREFs of NtfsFindIndexEntry @ 0x1C00DE780
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsGenerateDosName @ 0x1C015573C (NtfsGenerateDosName.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EDBE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtfsFindIndexEntry(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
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
  __int128 v22; // [rsp+14Ah] [rbp-26h]
  __int128 v23; // [rsp+15Ah] [rbp-16h]
  int v24; // [rsp+16Ah] [rbp-6h]
  __int16 v25; // [rsp+16Eh] [rbp-2h]
  _BYTE *v26; // [rsp+170h] [rbp+0h]

  if ( a8 )
  {
    v12 = a8;
    v26 = a8;
  }
  else
  {
    v16 = alloca(368LL);
    v12 = v17;
    v26 = v17;
    v18 = 0LL;
    memset(v20, 0, sizeof(v20));
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    v25 = 0;
    memset(v17, 0, sizeof(v17));
    v19 = &v20[2];
    v21 = 3;
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v12);
  if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a2, a4, (__int64)v12, 0, 0LL) )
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
    NtfsCleanupIndexContext(a1, v12);
  return v13;
}
