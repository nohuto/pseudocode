/*
 * XREFs of NtfsReadFileRecord @ 0x1C00DD970
 * Callers:
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D1B08 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetBitmapBits @ 0x1C0225F10 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x1C004CE00 (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FF2B4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        PVOID *a7,
        _QWORD *a8)
{
  __int128 *v8; // r15
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // r9d
  __int64 v17; // r14
  __int16 v18; // cx
  PVOID result; // rax
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r14
  __int128 *v24; // rax
  __int128 v25; // xmm0
  const GUID *v26; // r8
  _OWORD *ActivityIdThread; // rax
  int v28; // edx
  int v29; // r9d
  PVOID v30; // rsi
  __int64 v31; // r14
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rsi
  __int64 v35; // r14
  int v36; // [rsp+20h] [rbp-A9h]
  int v37; // [rsp+20h] [rbp-A9h]
  int v38; // [rsp+28h] [rbp-A1h]
  int v39; // [rsp+28h] [rbp-A1h]
  char v40; // [rsp+40h] [rbp-89h] BYREF
  char v41; // [rsp+41h] [rbp-88h] BYREF
  char v42; // [rsp+42h] [rbp-87h] BYREF
  char v43; // [rsp+43h] [rbp-86h] BYREF
  __int16 v44; // [rsp+44h] [rbp-85h] BYREF
  __int16 v45; // [rsp+48h] [rbp-81h] BYREF
  int v46[2]; // [rsp+50h] [rbp-79h] BYREF
  int v47[2]; // [rsp+58h] [rbp-71h] BYREF
  PVOID P; // [rsp+60h] [rbp-69h] BYREF
  PVOID v49; // [rsp+68h] [rbp-61h] BYREF
  __int64 v50; // [rsp+70h] [rbp-59h] BYREF
  __int64 v51; // [rsp+78h] [rbp-51h] BYREF
  __int128 v52; // [rsp+80h] [rbp-49h] BYREF
  __int128 v53; // [rsp+90h] [rbp-39h]
  _BYTE v54[24]; // [rsp+A0h] [rbp-29h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  *(_QWORD *)v46 = a2;
  v52 = 0LL;
  v53 = 0LL;
  if ( !a5 || !*a5 )
  {
    LODWORD(v52) = 3;
    v8 = &v52;
    *((_QWORD *)&v52 + 1) = 0LL;
    *(_QWORD *)&v53 = a3;
  }
  v11 = *(_DWORD *)(a1 + 288);
  v12 = *a4;
  v13 = v11 - 1;
  if ( !v13 )
    goto LABEL_14;
  v14 = v13 - 1;
  if ( !v14 )
    goto LABEL_72;
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_73;
  if ( v15 != 1 )
  {
LABEL_7:
    v16 = a3 + 8;
    if ( !a3 )
      v16 = 0;
    NtfsReadMftRecord(a1, a2, (int)a4, v16, v36, 8, a6, a7);
    if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
    {
      if ( *a6 )
      {
        CcUnpinData(*a6);
        *a6 = 0LL;
      }
      if ( *a4 == 1 && (*(_DWORD *)(*(_QWORD *)v46 + 24LL) & 0x400000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v46 + 24LL), 0x400000u);
      *(_QWORD *)v46 = 0LL;
      P = 0LL;
      v44 = 0;
      v41 = 0;
      v40 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (_DWORD)v8,
                               (unsigned int)v46,
                               (unsigned int)&v41,
                               (__int64)&P,
                               (__int64)&v44,
                               (__int64)&v40) )
      {
        NtfsAttachCorruptionSimple(a1, 2, 2, 1507555, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507555LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507555LL);
      }
      v30 = P;
      v31 = *(_QWORD *)v46;
      NtfsAttachCorruption_IndexEntry(a1, v28, 1507555, v29, v46[0], v44, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
      if ( v40 )
        ExFreePoolWithTag(v30, 0);
      if ( v41 )
      {
        v50 = *(_QWORD *)(*(_QWORD *)(v31 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507555LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v50, 0, 1507555LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507555LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v46 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v46 + 168LL),
        1507555LL);
    }
    goto LABEL_10;
  }
  v20 = a1 + 344;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) != v12 )
  {
LABEL_73:
    v20 = a1 + 328;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) != v12 )
    {
LABEL_72:
      v20 = a1 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v12 )
      {
LABEL_14:
        v20 = a1 + 296;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v12 )
          goto LABEL_7;
      }
    }
  }
  if ( !v20 )
    goto LABEL_7;
  *a6 = CcRemapBcb(*(PVOID *)(v20 + 8));
  v22 = *(_QWORD *)v20;
  *a7 = *(PVOID *)v20;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) == 0 )
  {
LABEL_10:
    v17 = *(_QWORD *)v46;
    goto LABEL_11;
  }
  memset(v54, 0, sizeof(v54));
  v23 = *(_QWORD *)(v22 + 32);
  if ( !v23 )
    LODWORD(v23) = *a4;
  v24 = *(__int128 **)(a1 + 112);
  if ( v24 )
  {
    v25 = *v24;
    *(_QWORD *)v54 = &v54[8];
    v26 = (const GUID *)&v54[8];
    *(_OWORD *)&v54[8] = v25;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v22, v21);
    if ( ActivityIdThread )
    {
      v26 = (const GUID *)&v54[8];
      *(_OWORD *)&v54[8] = *ActivityIdThread;
    }
    else
    {
      v26 = 0LL;
    }
    *(_QWORD *)v54 = v26;
  }
  v37 = v23;
  v17 = *(_QWORD *)v46;
  McTemplateK0pddt_EtwWriteTransfer(v22, v21, v26, *(_QWORD *)v46, v37, *a4, 1);
LABEL_11:
  v18 = *((_WORD *)a4 + 3);
  if ( v18 && v18 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 && (*(_DWORD *)(v17 + 24) & 0x400000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v17 + 24), 0x400000u);
    *(_QWORD *)v47 = 0LL;
    v49 = 0LL;
    v45 = 0;
    v43 = 0;
    v42 = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)v47,
                             (unsigned int)&v43,
                             (__int64)&v49,
                             (__int64)&v45,
                             (__int64)&v42) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507608, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507608LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507608LL);
    }
    v34 = v49;
    v35 = *(_QWORD *)v47;
    NtfsAttachCorruption_IndexEntry(a1, v32, 1507608, v33, v47[0], v45, v49);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
    if ( v42 )
      ExFreePoolWithTag(v34, 0);
    if ( v43 )
    {
      v51 = *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507608LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v51, 0, 1507608LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507608LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v47 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v47 + 168LL),
      1507608LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
