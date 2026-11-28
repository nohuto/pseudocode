/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00E7BAC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0028758 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     TxfUseCurrentFileInfo @ 0x1C00E83B8 (TxfUseCurrentFileInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     TxfGetTransFileInfo @ 0x1C0144DD0 (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r15
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  signed int v16; // eax
  _DWORD *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rbx
  unsigned int v21; // ebx
  __int64 v23; // r8
  __int64 v24; // r8
  PVOID v25; // rax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-118h]
  char v27; // [rsp+50h] [rbp-E8h]
  char v28; // [rsp+51h] [rbp-E7h]
  char v29; // [rsp+52h] [rbp-E6h]
  char v30; // [rsp+53h] [rbp-E5h]
  int v31; // [rsp+54h] [rbp-E4h]
  int v32; // [rsp+58h] [rbp-E0h]
  __int64 v33; // [rsp+60h] [rbp-D8h]
  __int64 v34; // [rsp+68h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+78h] [rbp-C0h]
  _DWORD *v37; // [rsp+80h] [rbp-B8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-B0h]
  void *v39; // [rsp+90h] [rbp-A8h]
  _DWORD *v40; // [rsp+98h] [rbp-A0h]
  _BYTE v41[16]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v42[17]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v43; // [rsp+150h] [rbp+18h] BYREF
  __int64 v44; // [rsp+158h] [rbp+20h]

  v6 = 0;
  v40 = 0LL;
  Bcb = 0LL;
  v28 = 0;
  ReparseBuffer = 0LL;
  v30 = 0;
  v29 = 0;
  v27 = 0;
  v32 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v43 = v7;
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v36 = v9;
  if ( v9 )
  {
    v34 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v33 = v10;
    v11 = *(_QWORD *)(v9 + 168);
    v12 = *(_DWORD *)(v34 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_79;
    v13 = *(unsigned __int8 *)(v10 + 88);
    v7 = v43;
  }
  else
  {
    v33 = 0LL;
    v13 = 1;
    v11 = v44;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
  {
LABEL_79:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130652LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_88;
    v23 = 4130658LL;
    goto LABEL_87;
  }
  if ( v33 && (*(_DWORD *)(v33 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130670LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130671LL);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v34 + 762) < 2u )
  {
    v21 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130685LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_72;
    v24 = 4130691LL;
    goto LABEL_113;
  }
  LODWORD(v44) = *(_DWORD *)(v7 + 8);
  if ( !*(_DWORD *)(v7 + 16) )
  {
    v39 = *(void **)(a2 + 24);
    if ( v39 )
      goto LABEL_11;
    v7 = *(_QWORD *)(a2 + 8);
    if ( v7 )
    {
      if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
        v25 = *(PVOID *)(v7 + 24);
      else
        v25 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
      v39 = v25;
      if ( !v25 )
      {
        v21 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130737LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, a4, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4130738LL);
        return v21;
      }
LABEL_11:
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a1 + 8) |= 1u;
      if ( !*(_QWORD *)(v11 + 320) && (*(_DWORD *)(v11 + 4) & 8) != 0 && (*(_DWORD *)(v11 + 176) & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_15:
          v31 = -1073741195;
LABEL_58:
          if ( v28 )
            NtfsCleanupAttributeContext(v7, v42);
          if ( v32 )
            TxfDereferenceForDefaultReader(v33);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( v29 )
            NtfsReleaseFcbEx(a1, (__int64)v40, 0);
          if ( v30 )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v36 + 168), 0);
          if ( v27 )
            ExReleaseResourceLite((PERESOURCE)(v34 + 2152));
          if ( NtfsStatusDebugFlags )
          {
            if ( v31 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v31, 4131121LL);
          }
          v21 = v31;
          LOBYTE(v6) = v31 >= 0;
          goto LABEL_72;
        }
        v18 = 4130789LL;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v18);
        goto LABEL_15;
      }
      NtfsAcquireSharedVcb(a1, v34, 1);
      v27 = 1;
      NtfsAcquireExclusiveFcb(a1, v11, v36, 0);
      v30 = 1;
      if ( *(int *)(v33 + 4) >= 0 )
      {
        v31 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v43 + 48), 0, 0, BugCheckOnFailure);
        if ( v31 < 0 )
          goto LABEL_58;
        v14 = *(_QWORD *)(v33 + 80);
        if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
          v15 = 0;
        v32 = v15;
      }
      v7 = *(unsigned int *)(v36 + 496);
      if ( (v7 & 0x10000) != 0 )
      {
        v16 = -1073741202;
      }
      else
      {
        v7 = (unsigned int)-(v7 & 0x1000000);
        v16 = (_DWORD)v7 != 0 ? 0xC0000008 : 0;
      }
      v31 = v16;
      if ( v16 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 4130830LL);
        goto LABEL_58;
      }
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4130840LL;
LABEL_43:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v19);
        }
      }
      else
      {
        if ( (unsigned int)TxfUseCurrentFileInfo(a1, v11, 0LL, 0LL, BugCheckOnFailure) )
        {
          ExReleaseResourceLite((PERESOURCE)(v34 + 2152));
          v27 = 0;
          v17 = (_DWORD *)v11;
          v37 = (_DWORD *)v11;
          goto LABEL_27;
        }
        TxfGetTransFileInfo(v11, &v43, v41);
        if ( (v43 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_15;
          v18 = 4130868LL;
          goto LABEL_33;
        }
        v20 = *(_QWORD *)(*(_QWORD *)(v11 + 320) + 48LL);
        if ( !v20 || (v17 = *(_DWORD **)(v20 + 8)) == 0LL || (v17[44] & 0x400) == 0 )
        {
          v17 = (_DWORD *)v11;
          v37 = (_DWORD *)v11;
          ExReleaseResourceLite((PERESOURCE)(v34 + 2152));
          v27 = 0;
          goto LABEL_27;
        }
        v40 = v17;
        NtfsAcquireExclusiveFcb(a1, (__int64)v17, 0LL, 0);
        v29 = 1;
        v37 = v17;
        if ( (v17[1] & 1) == 0 )
        {
LABEL_27:
          memset(v42, 0, 0x58uLL);
          v28 = 1;
          if ( NtfsLookupInFileRecord(a1, (__int64)v17, v17 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
          {
            NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v42);
            v31 = FsRtlValidateReparsePointBuffer(0, ReparseBuffer);
            if ( v31 >= 0 )
            {
              memmove(v39, ReparseBuffer, 0LL);
              *(_QWORD *)(a2 + 56) = 0LL;
            }
            goto LABEL_58;
          }
          if ( (v17[44] & 0x400) != 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130986, a4, (__int64)(v17 + 2), (__int64)v17, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F08AALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130986LL);
            NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v17 + 8, (int)v37, 4130986LL);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_15;
          v18 = 4130993LL;
          goto LABEL_33;
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4130901LL;
          goto LABEL_43;
        }
      }
      v31 = -1073741533;
      goto LABEL_58;
    }
    v21 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130747LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_72;
    v24 = 4130749LL;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(a1, v21, v24);
LABEL_72:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v21, a4, v6);
    return v21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130712LL);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 4130718LL;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v23);
  }
LABEL_88:
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  return 3221225485LL;
}
