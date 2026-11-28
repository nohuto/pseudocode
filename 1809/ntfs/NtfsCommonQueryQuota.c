/*
 * XREFs of NtfsCommonQueryQuota @ 0x1C01FBCA0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01FDF48 (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01FF608 (NtfsQueryQuotaUserSidList.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  SIZE_T v5; // rdi
  __int64 v6; // r14
  int v7; // r15d
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // r12
  __int64 v11; // r14
  unsigned int v12; // edi
  char v14; // al
  _DWORD *v15; // rax
  _DWORD *PoolWithTag; // r15
  int v17; // r9d
  int QuotaUserSidList; // r15d
  int OwnerId; // eax
  __int64 v20; // r9
  char v21; // [rsp+40h] [rbp-88h]
  char v22; // [rsp+41h] [rbp-87h]
  char v23; // [rsp+42h] [rbp-86h]
  int v24; // [rsp+44h] [rbp-84h]
  __int64 v25; // [rsp+48h] [rbp-80h] BYREF
  int v26[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  int v28; // [rsp+60h] [rbp-68h]
  _DWORD *P; // [rsp+68h] [rbp-60h] BYREF
  void *v30; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v32; // [rsp+80h] [rbp-48h]
  __int64 v33[8]; // [rsp+88h] [rbp-40h] BYREF
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+20h]

  v30 = 0LL;
  Src = 0LL;
  v21 = 0;
  v35 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(v35 + 48);
  v5 = *(unsigned int *)(v35 + 8);
  LODWORD(v25) = *(_DWORD *)(v35 + 8);
  v6 = *(_QWORD *)(v35 + 24);
  v32 = v6;
  v7 = *(_DWORD *)(v35 + 32);
  v8 = NtfsDecodeFileObject(a1, v4, (__int64)v26, v33, (__int64)&Sid, (__int64)&v34, 1);
  if ( ((unsigned int)(v8 - 2) <= 2 || v8 == 6) && (_DWORD)v5 && (!v6 || v7) )
  {
    v10 = v34;
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 4) & 2) != 0 )
      {
        v11 = *(_QWORD *)v26;
        if ( !*(_QWORD *)(*(_QWORD *)v26 + 136LL) )
        {
          v12 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 4063378LL);
          LOBYTE(v9) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741808, v9, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 4063379LL);
          return v12;
        }
        NtfsAcquireSharedVcb(a1, *(__int64 *)v26, 1);
        if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063396LL);
          v24 = -1073741202;
LABEL_18:
          v11 = *(_QWORD *)v26;
LABEL_40:
          ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
          if ( v21 )
            ExFreePoolWithTag(Src, 0);
          if ( NtfsStatusDebugFlags && v24 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 4063562LL);
          v12 = v24;
          LOBYTE(v20) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v24, v20, v24 >= 0);
          return v12;
        }
        Sid = *(PSID *)(v35 + 16);
        v14 = *(_BYTE *)(v35 + 2);
        v22 = v14 & 1;
        v23 = v14 & 2;
        LOBYTE(v34) = (v14 & 2) != 0;
        LOBYTE(v35) = v14 & 4;
        v15 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v15;
        P = v15;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v30 = v15;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v5, 0x5146744Eu);
          P = PoolWithTag;
          v21 = 1;
        }
        v28 = v5;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, v5);
        if ( v32 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList(a1, v11, (__int64)&v25, v34);
          v24 = QuotaUserSidList;
        }
        else
        {
          if ( (_BYTE)v35 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063479LL);
              v24 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v22 )
              OwnerId = *(_DWORD *)(v10 + 96);
          }
          LOBYTE(v17) = v34;
          QuotaUserSidList = NtfsFsQuotaQueryInfo(a1, v11, OwnerId, v17, &P, (__int64)&v25, v10);
          v24 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v23 )
            *P = 0;
        }
        if ( v21 && (unsigned int)v25 < (unsigned int)v5 )
          memmove(v30, Src, (unsigned int)(v5 - v25));
        if ( QuotaUserSidList >= 0 )
        {
          if ( (unsigned int)v25 > (unsigned int)v5 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)(v5 - v25);
        }
        goto LABEL_40;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4063368LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063369LL);
  return 3221225485LL;
}
