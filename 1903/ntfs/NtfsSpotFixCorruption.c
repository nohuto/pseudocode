/*
 * XREFs of NtfsSpotFixCorruption @ 0x1C01DBB64
 * Callers:
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsRepairRedirect @ 0x1C022376C (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01D372C (NtfsCorruptLogPutRecord.c)
 *     NtfsDecideCorruption @ 0x1C01D91C8 (NtfsDecideCorruption.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01DB49C (NtfsProcessPseudoCorruption.c)
 */

__int64 __fastcall NtfsSpotFixCorruption(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v6; // r13
  __int64 v7; // xmm0_8
  __int64 result; // rax
  int v9; // ebx
  int v10; // ecx
  int v11; // r9d
  int v12; // r9d
  int v13; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-50h]
  __int64 v19[9]; // [rsp+60h] [rbp-48h] BYREF
  char v20; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v21; // [rsp+C8h] [rbp+20h]

  v21 = a4;
  v6 = 0;
  v20 = 0;
  v16 = 0LL;
  *(_OWORD *)v19 = *(_OWORD *)a3;
  v7 = v19[0];
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  v17 = v7;
  result = NtfsProcessPseudoCorruption(a1, a2, v19, 0x10000000LL, &v20);
  v9 = result;
  if ( v20 )
    return result;
  v18 = a2 + 6728;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6728), 1u);
    v6 = 1;
  }
  v10 = *(_DWORD *)(a2 + 4);
  if ( (v10 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v9 = (v10 & 0x20) != 0 ? -1073741431 : -1073741202;
    v15 = v9 | 0x10000000;
    v11 = 17;
    goto LABEL_22;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    v15 = -805306206;
    v11 = 0;
LABEL_22:
    NtfsDecideCorruption(a1, a2, v19, v11, v15, 0LL, 0);
    goto LABEL_23;
  }
  if ( (*(_WORD *)(v17 + 2) & 0x800) != 0 && (*(_DWORD *)(a2 + 6832) & 0x200) != 0 )
  {
    v12 = 6;
LABEL_11:
    v13 = NtfsDecideCorruption(a1, a2, v19, v12, 0x10000000, 0LL, 0);
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(a2 + 6832) & 0x3000) != 0 )
  {
    v12 = 2;
    goto LABEL_11;
  }
  v14 = *(_QWORD *)(a2 + 184);
  if ( !v14 )
    v9 = -1073739765;
  if ( v9 >= 0 )
  {
    v9 = NtfsCorruptLogPutRecord(a1, v14, v17, *(_DWORD *)(v17 + 4), &v16, 0LL);
    if ( v9 >= 0 )
    {
      NtfsDecideCorruption(a1, a2, v19, 5, 0x10000000, 0LL, 0);
      goto LABEL_23;
    }
  }
  v13 = NtfsDecideCorruption(a1, a2, v19, 7, v9 | 0x10000000u, 0LL, 0);
LABEL_12:
  v9 = v13;
LABEL_23:
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6728));
  if ( v21 )
    *v21 = v16;
  return (unsigned int)v9;
}
