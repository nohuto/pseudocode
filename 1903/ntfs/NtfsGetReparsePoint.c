/*
 * XREFs of NtfsGetReparsePoint @ 0x1C012DC88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00463CC (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     TxfUseCurrentFileInfo @ 0x1C010EAD4 (TxfUseCurrentFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C022F828 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // r15
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  signed int v14; // eax
  _DWORD *v15; // rbx
  int v16; // r9d
  size_t v17; // rbx
  size_t v18; // r15
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rbx
  unsigned int v22; // ebx
  __int64 v24; // r8
  __int64 v25; // r8
  PVOID v26; // rax
  GUID *BugCheckOnFailure; // [rsp+20h] [rbp-118h]
  char v28; // [rsp+50h] [rbp-E8h]
  char v29; // [rsp+51h] [rbp-E7h]
  char v30; // [rsp+52h] [rbp-E6h]
  char v31; // [rsp+53h] [rbp-E5h]
  int v32; // [rsp+54h] [rbp-E4h]
  int v33; // [rsp+58h] [rbp-E0h]
  __int64 v34; // [rsp+60h] [rbp-D8h]
  __int64 v35; // [rsp+68h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+78h] [rbp-C0h]
  _DWORD *v38; // [rsp+80h] [rbp-B8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-B0h] BYREF
  void *v40; // [rsp+90h] [rbp-A8h]
  _DWORD *v41; // [rsp+98h] [rbp-A0h]
  _BYTE v42[16]; // [rsp+A0h] [rbp-98h] BYREF
  _QWORD v43[17]; // [rsp+B0h] [rbp-88h] BYREF
  ULONG BufferLength; // [rsp+148h] [rbp+10h] BYREF
  __int64 v45; // [rsp+150h] [rbp+18h] BYREF
  __int64 v46; // [rsp+158h] [rbp+20h]

  v4 = 0;
  v41 = 0LL;
  Bcb = 0LL;
  v29 = 0;
  memset(v43, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v31 = 0;
  v30 = 0;
  v28 = 0;
  v33 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v45 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v37 = v7;
  if ( v7 )
  {
    v35 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v34 = v8;
    v9 = *(_QWORD *)(v7 + 168);
    v10 = *(_DWORD *)(v35 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v8 )
      goto LABEL_87;
    v11 = *(unsigned __int8 *)(v8 + 88);
    v5 = v45;
  }
  else
  {
    v34 = 0LL;
    v11 = 1;
    v9 = v46;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
LABEL_87:
    v22 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130520LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_80;
    v24 = 4130526LL;
    goto LABEL_119;
  }
  if ( !v34 || (*(_DWORD *)(v34 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v35 + 770) < 2u )
    {
      v22 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130553LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v24 = 4130559LL;
    }
    else
    {
      LODWORD(v46) = *(_DWORD *)(v5 + 8);
      if ( *(_DWORD *)(v5 + 16) )
      {
        v22 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130580LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_80;
        v24 = 4130586LL;
      }
      else
      {
        v40 = *(void **)(a2 + 24);
        if ( v40 )
          goto LABEL_11;
        v5 = *(_QWORD *)(a2 + 8);
        if ( v5 )
        {
          if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
            v26 = *(PVOID *)(v5 + 24);
          else
            v26 = MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000010u);
          v40 = v26;
          if ( v26 )
          {
LABEL_11:
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_DWORD *)(a1 + 8) |= 1u;
            if ( !*(_QWORD *)(v9 + 320) && (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 176) & 0x400) == 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_15;
              v19 = 4130657LL;
              goto LABEL_34;
            }
            NtfsAcquireSharedVcb(a1, v35, 1);
            v28 = 1;
            NtfsAcquireExclusiveFcb(a1, v9, v37, 0);
            v31 = 1;
            if ( *(int *)(v34 + 4) >= 0 )
            {
              v32 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v45 + 48), 0, 0, BugCheckOnFailure);
              if ( v32 < 0 )
                goto LABEL_66;
              v12 = *(_QWORD *)(v34 + 80);
              if ( !v12 || (*(_DWORD *)(v12 + 4) & 2) == 0 || (v13 = 1, !*(_DWORD *)(v12 + 36)) )
                v13 = 0;
              v33 = v13;
            }
            v5 = *(unsigned int *)(v37 + 496);
            if ( (v5 & 0x10000) != 0 )
            {
              v14 = -1073741202;
            }
            else
            {
              v5 = (unsigned int)-(v5 & 0x1000000);
              v14 = (_DWORD)v5 != 0 ? 0xC0000008 : 0;
            }
            v32 = v14;
            if ( v14 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 4130698LL);
              goto LABEL_66;
            }
            if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v20 = 4130708LL;
LABEL_44:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v20);
              }
            }
            else
            {
              if ( TxfUseCurrentFileInfo(a1, v9, 0, 0LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(v35 + 2160));
                v28 = 0;
                v15 = (_DWORD *)v9;
                v38 = (_DWORD *)v9;
                goto LABEL_27;
              }
              TxfGetTransFileInfo(v9, &v45, v42);
              if ( (v45 & 0x400) == 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_15;
                v19 = 4130736LL;
                goto LABEL_34;
              }
              v21 = *(_QWORD *)(*(_QWORD *)(v9 + 320) + 48LL);
              if ( !v21 || (v15 = *(_DWORD **)(v21 + 8)) == 0LL || (v15[44] & 0x400) == 0 )
              {
                v15 = (_DWORD *)v9;
                v38 = (_DWORD *)v9;
                ExReleaseResourceLite((PERESOURCE)(v35 + 2160));
                v28 = 0;
                goto LABEL_27;
              }
              v41 = v15;
              NtfsAcquireExclusiveFcb(a1, (__int64)v15, 0LL, 0);
              v30 = 1;
              v38 = v15;
              if ( (v15[1] & 1) == 0 )
              {
LABEL_27:
                v29 = 1;
                if ( NtfsLookupInFileRecord(a1, (__int64)v15, v15 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
                {
                  NtfsMapAttributeValue(
                    a1,
                    (_DWORD)v15,
                    (unsigned int)&ReparseBuffer,
                    (unsigned int)&BufferLength,
                    (__int64)&Bcb,
                    (__int64)v43);
                  v17 = BufferLength;
                  v32 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v32 >= 0 )
                  {
                    v18 = (unsigned int)v46;
                    if ( (unsigned int)v17 > (unsigned int)v46 )
                    {
                      if ( (unsigned int)v46 < 0x1C )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4130898LL);
                        v32 = -1073741789;
                        goto LABEL_66;
                      }
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4130903LL);
                      v32 = -2147483643;
                      v17 = v18;
                      BufferLength = v18;
                    }
                    memmove(v40, ReparseBuffer, v17);
                    *(_QWORD *)(a2 + 56) = v17;
                  }
LABEL_66:
                  if ( v29 )
                    NtfsCleanupAttributeContext(v5, v43);
                  if ( v33 )
                    TxfDereferenceForDefaultReader(v34);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v30 )
                    NtfsReleaseFcbEx(a1, (__int64)v41, 0);
                  if ( v31 )
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(v37 + 168), 0);
                  if ( v28 )
                    ExReleaseResourceLite((PERESOURCE)(v35 + 2160));
                  if ( NtfsStatusDebugFlags && v32 )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v32, 4130989LL);
                  v22 = v32;
                  LOBYTE(v4) = v32 >= 0;
                  goto LABEL_80;
                }
                if ( (v15[44] & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130854, v16, (__int64)(v15 + 2), (__int64)v15, 0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0826LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130854LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v15 + 8, (int)v38, 4130854LL);
                }
                if ( !NtfsStatusDebugFlags )
                {
LABEL_15:
                  v32 = -1073741195;
                  goto LABEL_66;
                }
                v19 = 4130861LL;
LABEL_34:
                NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v19);
                goto LABEL_15;
              }
              if ( NtfsStatusDebugFlags )
              {
                v20 = 4130769LL;
                goto LABEL_44;
              }
            }
            v32 = -1073741533;
            goto LABEL_66;
          }
          v22 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130605LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v25 = 4130606LL;
            goto LABEL_95;
          }
          return v22;
        }
        v22 = -1073741592;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130615LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_80;
        v24 = 4130617LL;
      }
    }
LABEL_119:
    NtfsStatusTraceAndDebugInternal(a1, v22, v24);
LABEL_80:
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, 1u, v4);
    return v22;
  }
  v22 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130538LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v25 = 4130539LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v25);
  }
  return v22;
}
