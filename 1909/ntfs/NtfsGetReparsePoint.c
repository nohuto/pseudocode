/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00FDA28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0045E0C (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C012162C (TxfUseCurrentFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C022F0B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r15
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  signed int v15; // eax
  _DWORD *v16; // rbx
  int v17; // r9d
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
  _QWORD v42[17]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v43; // [rsp+150h] [rbp+18h] BYREF
  __int64 v44; // [rsp+158h] [rbp+20h]

  v4 = 0;
  v40 = 0LL;
  Bcb = 0LL;
  v28 = 0;
  memset(v42, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  v30 = 0;
  v29 = 0;
  v27 = 0;
  v32 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v43 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v36 = v8;
  if ( v8 )
  {
    v34 = *(_QWORD *)(v8 + 176);
    v9 = *(_QWORD *)(v7 + 32);
    v33 = v9;
    v10 = *(_QWORD *)(v8 + 168);
    v11 = *(_DWORD *)(v34 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_79;
    v12 = *(unsigned __int8 *)(v9 + 88);
    v6 = v43;
  }
  else
  {
    v33 = 0LL;
    v12 = 1;
    v10 = v44;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
LABEL_79:
    v21 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130520LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_72;
    v23 = 4130526LL;
    goto LABEL_111;
  }
  if ( !v33 || (*(_DWORD *)(v33 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v34 + 770) < 2u )
    {
      v21 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130553LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v23 = 4130559LL;
    }
    else
    {
      LODWORD(v44) = *(_DWORD *)(v6 + 8);
      if ( *(_DWORD *)(v6 + 16) )
      {
        v21 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130580LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v23 = 4130586LL;
      }
      else
      {
        v39 = *(void **)(a2 + 24);
        if ( v39 )
          goto LABEL_11;
        v6 = *(_QWORD *)(a2 + 8);
        if ( v6 )
        {
          if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
            v25 = *(PVOID *)(v6 + 24);
          else
            v25 = MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000010u);
          v39 = v25;
          if ( v25 )
          {
LABEL_11:
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_DWORD *)(a1 + 12) |= 1u;
            if ( !*(_QWORD *)(v10 + 320) && (*(_DWORD *)(v10 + 4) & 8) != 0 && (*(_DWORD *)(v10 + 176) & 0x400) == 0 )
            {
              if ( !NtfsStatusDebugFlags )
              {
LABEL_15:
                v31 = -1073741195;
LABEL_58:
                if ( v28 )
                  NtfsCleanupAttributeContext(v6, v42);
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
                  ExReleaseResourceLite((PERESOURCE)(v34 + 2160));
                if ( NtfsStatusDebugFlags && v31 )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v31, 4130989LL);
                v21 = v31;
                LOBYTE(v4) = v31 >= 0;
                goto LABEL_72;
              }
              v18 = 4130657LL;
LABEL_33:
              NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v18);
              goto LABEL_15;
            }
            LOBYTE(v5) = 1;
            NtfsAcquireSharedVcb(a1, v34, v5);
            v27 = 1;
            NtfsAcquireExclusiveFcb(a1, v10, v36, 0);
            v30 = 1;
            if ( *(int *)(v33 + 4) >= 0 )
            {
              v31 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v43 + 48), 0, 0, BugCheckOnFailure);
              if ( v31 < 0 )
                goto LABEL_58;
              v13 = *(_QWORD *)(v33 + 80);
              if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
                v14 = 0;
              v32 = v14;
            }
            v6 = *(unsigned int *)(v36 + 496);
            if ( (v6 & 0x10000) != 0 )
            {
              v15 = -1073741202;
            }
            else
            {
              v6 = (unsigned int)-(v6 & 0x1000000);
              v15 = (_DWORD)v6 != 0 ? 0xC0000008 : 0;
            }
            v31 = v15;
            if ( v15 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v15, 4130698LL);
              goto LABEL_58;
            }
            if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v19 = 4130708LL;
LABEL_43:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v19);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo(a1, v10, 0LL, 0LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(v34 + 2160));
                v27 = 0;
                v16 = (_DWORD *)v10;
                v37 = (_DWORD *)v10;
                goto LABEL_27;
              }
              TxfGetTransFileInfo(v10, &v43, v41);
              if ( (v43 & 0x400) == 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_15;
                v18 = 4130736LL;
                goto LABEL_33;
              }
              v20 = *(_QWORD *)(*(_QWORD *)(v10 + 320) + 48LL);
              if ( !v20 || (v16 = *(_DWORD **)(v20 + 8)) == 0LL || (v16[44] & 0x400) == 0 )
              {
                v16 = (_DWORD *)v10;
                v37 = (_DWORD *)v10;
                ExReleaseResourceLite((PERESOURCE)(v34 + 2160));
                v27 = 0;
                goto LABEL_27;
              }
              v40 = v16;
              NtfsAcquireExclusiveFcb(a1, (__int64)v16, 0LL, 0);
              v29 = 1;
              v37 = v16;
              if ( (v16[1] & 1) == 0 )
              {
LABEL_27:
                v28 = 1;
                if ( NtfsLookupInFileRecord(a1, (__int64)v16, v16 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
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
                if ( (v16[44] & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130854, v17, (__int64)(v16 + 2), (__int64)v16, 0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0826LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130854LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v16 + 8, (int)v37, 4130854LL);
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_15;
                v18 = 4130861LL;
                goto LABEL_33;
              }
              if ( NtfsStatusDebugFlags )
              {
                v19 = 4130769LL;
                goto LABEL_43;
              }
            }
            v31 = -1073741533;
            goto LABEL_58;
          }
          v21 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130605LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v24 = 4130606LL;
            goto LABEL_87;
          }
          return v21;
        }
        v21 = -1073741592;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130615LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v23 = 4130617LL;
      }
    }
LABEL_111:
    NtfsStatusTraceAndDebugInternal(a1, v21, v23);
LABEL_72:
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v21, 1u, v4);
    return v21;
  }
  v21 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130538LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v24 = 4130539LL;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v24);
  }
  return v21;
}
