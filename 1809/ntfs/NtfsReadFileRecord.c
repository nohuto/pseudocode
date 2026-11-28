/*
 * XREFs of NtfsReadFileRecord @ 0x1C00C1BC0
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01B5C5C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsSetBitmapBits @ 0x1C01EDAD8 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pddt @ 0x1C0049BF0 (McTemplateK0pddt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01F8E1C (NtfsGetIndexEntryValueFromHint.c)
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
  int *v8; // rsi
  __int64 v10; // r12
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  PVOID *v15; // r12
  int v16; // r9d
  __int16 v17; // ax
  PVOID result; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  struct _MCGEN_TRACE_CONTEXT *v22; // rcx
  int v23; // eax
  __int64 v24; // r12
  __int128 *v25; // rax
  __int128 v26; // xmm0
  const GUID *v27; // r8
  __int128 *ActivityIdThread; // rax
  int v29; // edx
  int v30; // r9d
  PVOID v31; // rdi
  __int64 v32; // rsi
  int v33; // edx
  int v34; // r9d
  PVOID v35; // rdi
  __int64 v36; // rsi
  int v37; // [rsp+20h] [rbp-A1h]
  int v38; // [rsp+28h] [rbp-99h]
  int v39; // [rsp+28h] [rbp-99h]
  char v40; // [rsp+40h] [rbp-81h] BYREF
  char v41; // [rsp+41h] [rbp-80h] BYREF
  char v42; // [rsp+42h] [rbp-7Fh] BYREF
  char v43; // [rsp+43h] [rbp-7Eh] BYREF
  __int16 v44; // [rsp+44h] [rbp-7Dh] BYREF
  __int16 v45; // [rsp+48h] [rbp-79h] BYREF
  __int64 v46; // [rsp+50h] [rbp-71h] BYREF
  __int64 v47; // [rsp+58h] [rbp-69h] BYREF
  PVOID P; // [rsp+60h] [rbp-61h] BYREF
  __int64 v49; // [rsp+68h] [rbp-59h] BYREF
  PVOID v50; // [rsp+70h] [rbp-51h] BYREF
  __int64 v51; // [rsp+78h] [rbp-49h] BYREF
  int v52; // [rsp+80h] [rbp-41h] BYREF
  __int64 v53; // [rsp+88h] [rbp-39h]
  __int64 v54; // [rsp+90h] [rbp-31h]
  const GUID *v55; // [rsp+A0h] [rbp-21h]
  __int128 v56; // [rsp+A8h] [rbp-19h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v10 = a2;
  v46 = a2;
  if ( !a5 || !*a5 )
  {
    v52 = 3;
    v8 = &v52;
    v53 = 0LL;
    v54 = a3;
  }
  v12 = *(_DWORD *)(a1 + 256);
  v13 = *a4;
  if ( !v12 )
    goto LABEL_7;
  v14 = v12 - 1;
  if ( !v14 )
    goto LABEL_74;
  v19 = v14 - 1;
  if ( !v19 )
    goto LABEL_75;
  v23 = v19 - 1;
  if ( !v23 )
    goto LABEL_76;
  if ( v23 != 1 )
  {
LABEL_7:
    if ( a3 )
      v16 = a3 + 8;
    else
      v16 = 0;
    NtfsReadMftRecord(a1, v10, (int)a4, v16, v37, 8, a6, a7);
    if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
    {
      if ( *a6 )
      {
        CcUnpinData(*a6);
        *a6 = 0LL;
      }
      if ( *a4 == 1 && (*(_DWORD *)(v10 + 24) & 0x400000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x400000u);
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (_DWORD)v8,
                               (unsigned int)&v46,
                               (unsigned int)&v41,
                               (__int64)&P,
                               (__int64)&v44,
                               (__int64)&v40) )
      {
        NtfsAttachCorruptionSimple(a1, 2, 2, 1507557, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507557LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507557LL);
      }
      v31 = P;
      v32 = v46;
      NtfsAttachCorruption_IndexEntry(a1, v29, 1507557, v30, v46, v44, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E5LL);
      if ( v40 )
        ExFreePoolWithTag(v31, 0);
      if ( v41 )
      {
        v49 = *(_QWORD *)(*(_QWORD *)(v32 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v32 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507557LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v49, 0, 1507557LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507557LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v46 + 168) + 8, *(_QWORD *)(v46 + 168), 1507557LL);
    }
    goto LABEL_10;
  }
  v15 = (PVOID *)(a1 + 312);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v13 )
  {
LABEL_76:
    v15 = (PVOID *)(a1 + 296);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v13 )
    {
LABEL_75:
      v15 = (PVOID *)(a1 + 280);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) != v13 )
      {
LABEL_74:
        v15 = (PVOID *)(a1 + 264);
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) != v13 )
          goto LABEL_6;
      }
    }
  }
  if ( !v15 )
  {
LABEL_6:
    v10 = a2;
    goto LABEL_7;
  }
  *a6 = CcRemapBcb(v15[1]);
  v22 = (struct _MCGEN_TRACE_CONTEXT *)*v15;
  *a7 = *v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    v24 = *(_QWORD *)&v22->Flags;
    if ( !v24 )
      LODWORD(v24) = *a4;
    v25 = *(__int128 **)(a1 + 80);
    if ( v25 )
    {
      v26 = *v25;
      v55 = (const GUID *)&v56;
      v27 = (const GUID *)&v56;
      v56 = v26;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v22);
      if ( ActivityIdThread )
      {
        v27 = (const GUID *)&v56;
        v56 = *ActivityIdThread;
      }
      else
      {
        v27 = 0LL;
      }
      v55 = v27;
    }
    McTemplateK0pddt(v22, v20, v27, v21, v24, *a4, 1);
  }
  v10 = v46;
LABEL_10:
  v17 = *((_WORD *)a4 + 3);
  if ( v17 && v17 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 && (*(_DWORD *)(v10 + 24) & 0x400000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x400000u);
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v47,
                             (unsigned int)&v43,
                             (__int64)&v50,
                             (__int64)&v45,
                             (__int64)&v42) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507610, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1490017011ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507610LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507610LL);
    }
    v35 = v50;
    v36 = v47;
    NtfsAttachCorruption_IndexEntry(a1, v33, 1507610, v34, v47, v45, v50);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1490017011ALL);
    if ( v42 )
      ExFreePoolWithTag(v35, 0);
    if ( v43 )
    {
      v51 = *(_QWORD *)(*(_QWORD *)(v36 + 168) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507610LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v51, 0, 1507610LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507610LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v47 + 168) + 8, *(_QWORD *)(v47 + 168), 1507610LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
