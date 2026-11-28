/*
 * XREFs of NtfsReadFileRecord @ 0x1C00D7070
 * Callers:
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C019AC50 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsSetBitmapBits @ 0x1C01CE8C0 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pqqt @ 0x1C0045544 (McTemplateK0pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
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
  __int64 v15; // r12
  int v16; // r9d
  __int16 v17; // ax
  PVOID result; // rax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r12
  __int128 *v24; // rax
  __int128 v25; // xmm0
  const GUID *v26; // r8
  __int128 *ActivityIdThread; // rax
  int v28; // edx
  int v29; // r9d
  PVOID v30; // rdi
  __int64 v31; // rsi
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rdi
  __int64 v35; // rsi
  int v36; // [rsp+20h] [rbp-A1h]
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
    goto LABEL_72;
  v19 = v14 - 1;
  if ( !v19 )
    goto LABEL_73;
  v20 = v19 - 1;
  if ( !v20 )
    goto LABEL_74;
  if ( v20 != 1 )
  {
LABEL_7:
    if ( a3 )
      v16 = a3 + 8;
    else
      v16 = 0;
    NtfsReadMftRecord(a1, v10, (int)a4, v16, v36, 8, a6, a7);
    if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
    {
      if ( *a6 )
      {
        CcUnpinData(*a6);
        *a6 = 0LL;
      }
      if ( *a4 == 1 )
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
        NtfsAttachCorruptionSimple(a1, 2, 2, 1507555, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507555LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507555LL);
      }
      v30 = P;
      v31 = v46;
      NtfsAttachCorruption_IndexEntry(a1, v28, 1507555, v29, v46, v44, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
      if ( v40 )
        ExFreePoolWithTag(v30, 0);
      if ( v41 )
      {
        v49 = *(_QWORD *)(*(_QWORD *)(v31 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507555LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v49, 0, 1507555LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507555LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v46 + 168) + 8, *(_QWORD *)(v46 + 168), 1507555LL);
    }
    goto LABEL_10;
  }
  v15 = a1 + 312;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v13 )
  {
LABEL_74:
    v15 = a1 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v13 )
    {
LABEL_73:
      v15 = a1 + 280;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) != v13 )
      {
LABEL_72:
        v15 = a1 + 264;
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
  *a6 = CcRemapBcb(*(PVOID *)(v15 + 8));
  v22 = *(_QWORD *)v15;
  *a7 = *(PVOID *)v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    v23 = *(_QWORD *)(v22 + 32);
    if ( !v23 )
      LODWORD(v23) = *a4;
    v24 = *(__int128 **)(a1 + 80);
    if ( v24 )
    {
      v25 = *v24;
      v55 = (const GUID *)&v56;
      v26 = (const GUID *)&v56;
      v56 = v25;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v22, v21);
      if ( ActivityIdThread )
      {
        v26 = (const GUID *)&v56;
        v56 = *ActivityIdThread;
      }
      else
      {
        v26 = 0LL;
      }
      v55 = v26;
    }
    v37 = v23;
    v10 = v46;
    McTemplateK0pqqt(v22, v21, v26, v46, v37, *a4, 1);
  }
  else
  {
    v10 = v46;
  }
LABEL_10:
  v17 = *((_WORD *)a4 + 3);
  if ( v17 && v17 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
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
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507608, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507608LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507608LL);
    }
    v34 = v50;
    v35 = v47;
    NtfsAttachCorruption_IndexEntry(a1, v32, 1507608, v33, v47, v45, v50);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
    if ( v42 )
      ExFreePoolWithTag(v34, 0);
    if ( v43 )
    {
      v51 = *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507608LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v51, 0, 1507608LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507608LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v47 + 168) + 8, *(_QWORD *)(v47 + 168), 1507608LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
