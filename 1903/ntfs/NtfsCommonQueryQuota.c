/*
 * XREFs of NtfsCommonQueryQuota @ 0x1C020E9A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0210C1C (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C021215C (NtfsQueryQuotaUserSidList.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  SIZE_T v5; // rdi
  __int64 v6; // r14
  int v7; // r15d
  int v8; // eax
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // edi
  char v13; // al
  _DWORD *v14; // rax
  _DWORD *PoolWithTag; // r15
  int v16; // r9d
  int QuotaUserSidList; // r15d
  int OwnerId; // eax
  char v19; // [rsp+40h] [rbp-88h]
  char v20; // [rsp+41h] [rbp-87h]
  char v21; // [rsp+42h] [rbp-86h]
  int v22; // [rsp+44h] [rbp-84h]
  __int64 v23; // [rsp+48h] [rbp-80h] BYREF
  int v24[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  int v26; // [rsp+60h] [rbp-68h]
  _DWORD *P; // [rsp+68h] [rbp-60h] BYREF
  void *v28; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v30; // [rsp+80h] [rbp-48h]
  __int64 v31[8]; // [rsp+88h] [rbp-40h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+20h]

  v28 = 0LL;
  Src = 0LL;
  v19 = 0;
  v33 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(v33 + 48);
  v5 = *(unsigned int *)(v33 + 8);
  LODWORD(v23) = *(_DWORD *)(v33 + 8);
  v6 = *(_QWORD *)(v33 + 24);
  v30 = v6;
  v7 = *(_DWORD *)(v33 + 32);
  v8 = NtfsDecodeFileObject(a1, v4, (__int64)v24, v31, (__int64)&Sid, (__int64)&v32, 1);
  if ( ((unsigned int)(v8 - 2) <= 2 || v8 == 6) && (_DWORD)v5 && (!v6 || v7) )
  {
    v9 = v32;
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 4) & 2) != 0 )
      {
        v10 = *(_QWORD *)v24;
        if ( !*(_QWORD *)(*(_QWORD *)v24 + 136LL) )
        {
          v11 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 4063378LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741808, 1u, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 4063379LL);
          return v11;
        }
        NtfsAcquireSharedVcb(a1, *(__int64 *)v24, 1);
        if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063396LL);
          v22 = -1073741202;
LABEL_18:
          v10 = *(_QWORD *)v24;
LABEL_40:
          ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
          if ( v19 )
            ExFreePoolWithTag(Src, 0);
          if ( NtfsStatusDebugFlags && v22 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 4063562LL);
          v11 = v22;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, a2 != 0, v22 >= 0);
          return v11;
        }
        Sid = *(PSID *)(v33 + 16);
        v13 = *(_BYTE *)(v33 + 2);
        v20 = v13 & 1;
        v21 = v13 & 2;
        LOBYTE(v32) = (v13 & 2) != 0;
        LOBYTE(v33) = v13 & 4;
        v14 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v14;
        P = v14;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v28 = v14;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v5, 0x5146744Eu);
          P = PoolWithTag;
          v19 = 1;
        }
        v26 = v5;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, v5);
        if ( v30 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList(a1, v10, (__int64)&v23, v32);
          v22 = QuotaUserSidList;
        }
        else
        {
          if ( (_BYTE)v33 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063479LL);
              v22 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v20 )
              OwnerId = *(_DWORD *)(v9 + 96);
          }
          LOBYTE(v16) = v32;
          QuotaUserSidList = NtfsFsQuotaQueryInfo(a1, v10, OwnerId, v16, &P, (__int64)&v23, v9);
          v22 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v21 )
            *P = 0;
        }
        if ( v19 && (unsigned int)v23 < (unsigned int)v5 )
          memmove(v28, Src, (unsigned int)(v5 - v23));
        if ( QuotaUserSidList >= 0 )
        {
          if ( (unsigned int)v23 > (unsigned int)v5 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)(v5 - v23);
        }
        goto LABEL_40;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4063368LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063369LL);
  return 3221225485LL;
}
