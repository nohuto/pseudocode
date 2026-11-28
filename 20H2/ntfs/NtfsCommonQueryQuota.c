/*
 * XREFs of NtfsCommonQueryQuota @ 0x1C02368B0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C019D5C4 (NtfsGetOwnerId.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0238AD8 (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C0239F88 (NtfsQueryQuotaUserSidList.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rdx
  SIZE_T v6; // rdi
  __int64 v7; // r14
  int v8; // r15d
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned int v13; // edi
  char v15; // al
  _DWORD *v16; // rax
  _DWORD *PoolWithTag; // r12
  int v18; // r9d
  int QuotaUserSidList; // r15d
  int OwnerId; // eax
  __int64 v21; // r9
  char v22; // [rsp+40h] [rbp-88h]
  char v23; // [rsp+41h] [rbp-87h]
  char v24; // [rsp+42h] [rbp-86h]
  unsigned int v25; // [rsp+44h] [rbp-84h]
  __int64 v26; // [rsp+48h] [rbp-80h] BYREF
  int v27[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  int v29; // [rsp+60h] [rbp-68h]
  _DWORD *P; // [rsp+68h] [rbp-60h] BYREF
  void *v31; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v33; // [rsp+80h] [rbp-48h]
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+20h] BYREF

  *(_QWORD *)v27 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v31 = 0LL;
  Src = 0LL;
  v22 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(unsigned int *)(v4 + 8);
  LODWORD(v26) = *(_DWORD *)(v4 + 8);
  v7 = *(_QWORD *)(v4 + 24);
  v33 = v7;
  v8 = *(_DWORD *)(v4 + 32);
  v9 = NtfsDecodeFileObject((__int64)a1, v5, (__int64)v27, &Sid, (__int64)&v35, (__int64)&v34, 1);
  if ( ((unsigned int)(v9 - 2) <= 2 || v9 == 6) && (_DWORD)v6 && (!v7 || v8) )
  {
    v11 = v34;
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 4) & 2) != 0 )
      {
        v12 = *(_QWORD *)v27;
        if ( !*(_QWORD *)(*(_QWORD *)v27 + 136LL) )
        {
          v13 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 4063378LL);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, v10, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 4063379LL);
          return v13;
        }
        NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v27, 1);
        if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063396LL);
          v25 = -1073741202;
LABEL_18:
          v12 = *(_QWORD *)v27;
LABEL_40:
          NtfsReleaseVcb((__int64)a1, v12);
          if ( v22 )
            ExFreePoolWithTag(Src, 0);
          v13 = v25;
          if ( NtfsStatusDebugFlags
            && v25 != 294
            && v25
            && v25 - 298 > 1
            && v25 < 0xFFFFFFED
            && v25 != -1073741608
            && v25 != -1073741802
            && v25 + 2147483643 > 1
            && v25 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v25, 4063562LL);
          }
          LOBYTE(v21) = a2 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v25, v21, (v25 & 0x80000000) == 0);
          return v13;
        }
        Sid = *(PSID *)(v4 + 16);
        v15 = *(_BYTE *)(v4 + 2);
        v23 = v15 & 1;
        v24 = v15 & 2;
        LOBYTE(v34) = (v15 & 2) != 0;
        LOBYTE(v35) = v15 & 4;
        v16 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v16;
        P = v16;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v31 = v16;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x5146744Eu);
          P = PoolWithTag;
          v22 = 1;
        }
        v29 = v6;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, v6);
        if ( v33 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList((int)a1, v12, (__int64)&v26, v34);
          v25 = QuotaUserSidList;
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
              v25 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v23 )
              OwnerId = *(_DWORD *)(v11 + 96);
          }
          LOBYTE(v18) = v34;
          QuotaUserSidList = NtfsFsQuotaQueryInfo((int)a1, v12, OwnerId, v18, &P, (__int64)&v26, v11);
          v25 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v24 )
            *P = 0;
        }
        if ( v22 && (unsigned int)v26 < (unsigned int)v6 )
          memmove(v31, Src, (unsigned int)(v6 - v26));
        if ( QuotaUserSidList >= 0 )
        {
          if ( (unsigned int)v26 > (unsigned int)v6 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)(v6 - v26);
        }
        goto LABEL_40;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 4063368LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v10, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063369LL);
  return 3221225485LL;
}
