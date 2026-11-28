/*
 * XREFs of NtfsVerifyCorruption @ 0x1C01AE3D4
 * Callers:
 *     NtfsProcessAttachedCorruptions @ 0x1C01ACB88 (NtfsProcessAttachedCorruptions.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A58B8 (NtfsCorruptLogPutRecord.c)
 *     NtfsDecideCorruption @ 0x1C01AAB74 (NtfsDecideCorruption.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01ACD40 (NtfsProcessPseudoCorruption.c)
 *     NtfsTriggerSpotVerify @ 0x1C01AE02C (NtfsTriggerSpotVerify.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsVerifyCorruption(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v6; // r13
  __int64 v7; // xmm0_8
  __int64 result; // rax
  int v9; // edi
  int v10; // ecx
  unsigned int v11; // edi
  int v12; // r9d
  __int16 v13; // cx
  __int64 v14; // rdx
  int v15; // r9d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v19; // zf
  int v20; // [rsp+20h] [rbp-88h]
  int v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+50h] [rbp-58h]
  __int64 v24; // [rsp+58h] [rbp-50h]
  __int64 v25[9]; // [rsp+60h] [rbp-48h] BYREF
  char v26; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v27; // [rsp+C8h] [rbp+20h]

  v27 = a4;
  v6 = 0;
  v26 = 0;
  v22 = 0LL;
  *(_OWORD *)v25 = *(_OWORD *)a3;
  v7 = v25[0];
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  v23 = v7;
  result = NtfsProcessPseudoCorruption(a1, a2, v25, 0x10000000LL, &v26);
  v9 = result;
  if ( v26 )
    return result;
  v24 = a2 + 6448;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6448)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6448), 1u);
    v6 = 1;
  }
  v10 = *(_DWORD *)(a2 + 4);
  if ( (v10 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 184) )
  {
    v11 = (v10 & 0x20) != 0 ? -1073741431 : -1073741202;
    v20 = v11 | 0x10000000;
    v12 = 17;
    goto LABEL_25;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    v20 = -805306206;
    v12 = 0;
LABEL_25:
    NtfsDecideCorruption(a1, a2, v25, v12, v20, 0LL, 0);
    goto LABEL_26;
  }
  v13 = *(_WORD *)(v23 + 2);
  if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(a2 + 6552) & 0x800) != 0 )
  {
    v17 = a2;
    v21 = 0x10000000;
    v19 = (v13 & 0x1000) == 0;
    v18 = a1;
    v15 = 10;
    if ( v19 )
      v15 = 3;
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(a2 + 6552) & 0x9000) != 0 )
  {
    v21 = 0x10000000;
    v15 = 2;
    goto LABEL_19;
  }
  v14 = *(_QWORD *)(a2 + 168);
  if ( !v14 )
    v9 = -1073739765;
  if ( v9 < 0 || (v9 = NtfsCorruptLogPutRecord(a1, v14, v23, *(_DWORD *)(v23 + 4), &v22, 0LL), v9 < 0) )
  {
    v21 = v9 | 0x10000000;
    v15 = 4;
LABEL_19:
    v17 = a2;
    v18 = a1;
LABEL_22:
    v16 = NtfsDecideCorruption(v18, v17, v25, v15, v21, 0LL, 0);
    goto LABEL_23;
  }
  NtfsUninitializeCorruptionReference((__int64)v25);
  v16 = NtfsTriggerSpotVerify(a1, (struct _ERESOURCE *)a2, dword_1C0087088);
LABEL_23:
  v11 = v16;
LABEL_26:
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6448));
  if ( v27 )
    *v27 = v22;
  return v11;
}
