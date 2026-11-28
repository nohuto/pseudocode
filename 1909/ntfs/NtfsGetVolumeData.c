/*
 * XREFs of NtfsGetVolumeData @ 0x1C018ADBC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C00B977C (LfsQueryLogFileInformation.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // r12d
  __int64 v6; // r14
  __int64 v7; // rsi
  int v8; // ecx
  signed int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  int v14; // r8d
  unsigned __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  unsigned __int64 v18; // rcx
  int v19; // edx
  int v20; // eax
  unsigned int v21; // eax
  unsigned __int64 v22; // rcx
  unsigned int v23; // ebx
  __int64 v25; // r8
  char v26; // [rsp+40h] [rbp-C8h]
  char v27; // [rsp+41h] [rbp-C7h]
  unsigned int v28; // [rsp+44h] [rbp-C4h]
  int v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  int v31; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  _WORD v35[40]; // [rsp+80h] [rbp-88h] BYREF

  v32[1] = a1;
  v26 = 0;
  memset(v35, 0, sizeof(v35));
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v30, &v34, (__int64)v32, (__int64)&v33, 1) == 1 )
  {
    v23 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187006LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v25 = 1187007LL;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
    }
  }
  else
  {
    v5 = *(_DWORD *)(v4 + 8);
    v28 = v5;
    v6 = *((_QWORD *)a2 + 3);
    if ( v5 >= 0x60 )
    {
      v7 = v30;
      NtfsAcquireSharedVcb(a1, v30, 1);
      v27 = 1;
      if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 72), 0);
        v26 = 1;
        ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
        v27 = 0;
        v8 = *(_DWORD *)(v32[0] + 496LL);
        if ( (v8 & 0x10000) != 0 )
          v9 = -1073741202;
        else
          v9 = (v8 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v29 = v9;
        if ( v9 >= 0 )
        {
          v10 = *(_DWORD *)(v7 + 4);
          if ( (v10 & 0x80u) != 0 && (v10 & 1) != 0 )
            NtfsScanEntireBitmap(a1, v7, 0);
          *(_QWORD *)v6 = *(_QWORD *)(v7 + 440);
          *(_QWORD *)(v6 + 8) = *(_QWORD *)(v7 + 424);
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v7 + 296);
          *(_QWORD *)(v6 + 24) = *(_QWORD *)(v7 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 712));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6352));
          *(_QWORD *)(v6 + 32) = *(_QWORD *)(v7 + 328) + *(_QWORD *)(v7 + 6344) + (*(__int64 *)(v7 + 328) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6352));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 712));
          *(_DWORD *)(v6 + 44) = *(_DWORD *)(v7 + 356);
          *(_DWORD *)(v6 + 48) = *(_DWORD *)(v7 + 360);
          *(_DWORD *)(v6 + 52) = *(_DWORD *)(v7 + 392);
          *(_QWORD *)(v6 + 56) = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 40LL);
          *(_QWORD *)(v6 + 64) = *(_QWORD *)(v7 + 408);
          *(_QWORD *)(v6 + 72) = *(_QWORD *)(v7 + 416);
          *(_QWORD *)(v6 + 80) = *(_QWORD *)(v7 + 1480);
          v11 = *(_QWORD *)(v7 + 1488);
          *(_QWORD *)(v6 + 88) = v11;
          *(_DWORD *)(v6 + 40) = *(_DWORD *)(v7 + 364);
          v12 = *(_QWORD *)(v7 + 296);
          if ( v11 > v12 )
            *(_QWORD *)(v6 + 88) = v12;
          v13 = v5 - 96;
          v28 = 96;
          if ( v5 - 96 >= 0xE )
          {
            v31 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v7 + 232), (__int64)v35, &v31);
          }
          if ( v13 >= 0x20 )
          {
            *(_DWORD *)(v6 + 96) = 32;
            *(_WORD *)(v6 + 100) = *(unsigned __int8 *)(v7 + 770);
            *(_WORD *)(v6 + 102) = *(unsigned __int8 *)(v7 + 771);
            *(_DWORD *)(v6 + 104) = *(_DWORD *)(v7 + 376);
            *(_WORD *)(v6 + 108) = v35[36];
            *(_WORD *)(v6 + 110) = v35[37];
            *(_DWORD *)(v6 + 112) = *(_DWORD *)(v7 + 1512);
            v18 = *(unsigned int *)(v7 + 364) * (unsigned __int64)*(unsigned int *)(v7 + 1516);
            v34 = v18;
            v19 = -1;
            v20 = -1;
            if ( v18 <= 0xFFFFFFFF )
              v20 = v18;
            *(_DWORD *)(v6 + 116) = v20;
            v21 = *(_DWORD *)(v7 + 1520);
            if ( v21 == -1 )
              *(_DWORD *)(v6 + 120) = -1;
            else
              *(_DWORD *)(v6 + 120) = v21 >> 4;
            v22 = *(unsigned int *)(v7 + 356) * (unsigned __int64)*(unsigned int *)(v7 + 1524);
            v33 = v22;
            if ( v22 <= 0xFFFFFFFF )
              v19 = v22;
            *(_DWORD *)(v6 + 124) = v19;
            v28 = 128;
          }
          else if ( v13 >= 4 )
          {
            v14 = 0;
            if ( v13 >= 6 )
            {
              v14 = 6;
              *(_WORD *)(v6 + 100) = *(unsigned __int8 *)(v7 + 770);
            }
            if ( v13 >= 8 )
            {
              v14 = 8;
              *(_WORD *)(v6 + 102) = *(unsigned __int8 *)(v7 + 771);
            }
            if ( v13 >= 0xC )
            {
              v14 = 12;
              *(_DWORD *)(v6 + 104) = *(_DWORD *)(v7 + 376);
            }
            if ( v13 >= 0xE )
            {
              v14 = 14;
              *(_WORD *)(v6 + 108) = v35[36];
            }
            if ( v13 >= 0x10 )
            {
              v14 = 16;
              *(_WORD *)(v6 + 110) = v35[37];
            }
            if ( v13 >= 0x14 )
            {
              v14 = 20;
              *(_DWORD *)(v6 + 112) = *(_DWORD *)(v7 + 1512);
            }
            if ( v13 >= 0x18 )
            {
              v14 = 24;
              v15 = *(unsigned int *)(v7 + 364) * (unsigned __int64)*(unsigned int *)(v7 + 1516);
              v32[0] = v15;
              v16 = -1;
              if ( v15 <= 0xFFFFFFFF )
                v16 = v15;
              *(_DWORD *)(v6 + 116) = v16;
            }
            if ( v13 >= 0x1C )
            {
              v14 = 28;
              v17 = *(_DWORD *)(v7 + 1520);
              if ( v17 == -1 )
                *(_DWORD *)(v6 + 120) = -1;
              else
                *(_DWORD *)(v6 + 120) = v17 >> 4;
            }
            *(_DWORD *)(v6 + 96) = v14;
            v28 = v14 + 96;
          }
          goto LABEL_52;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 1187056LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187038LL);
        v29 = -1073741202;
      }
      v7 = v30;
LABEL_52:
      if ( v26 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v7 + 72) + 168LL), 0);
      if ( v27 )
        ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
      *((_QWORD *)a2 + 7) = v28;
      if ( NtfsStatusDebugFlags && v29 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v29, 1187274LL);
      v23 = v29;
      NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0LL, v29 >= 0);
      return v23;
    }
    v23 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187023LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v25 = 1187024LL;
      goto LABEL_63;
    }
  }
  return v23;
}
