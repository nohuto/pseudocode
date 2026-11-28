/*
 * XREFs of NtfsGetVolumeData @ 0x1C015E1D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     LfsQueryLogFileInformation @ 0x1C01527F8 (LfsQueryLogFileInformation.c)
 *     NtfsScanEntireBitmap @ 0x1C018DD84 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r9
  int v10; // ecx
  signed int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  unsigned __int64 v20; // rcx
  int v21; // r8d
  unsigned __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v27; // r8
  char v28; // [rsp+40h] [rbp-C8h]
  char v29; // [rsp+41h] [rbp-C7h]
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-B8h]
  unsigned int v32; // [rsp+54h] [rbp-B4h]
  int v33; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  _WORD v37[40]; // [rsp+80h] [rbp-88h] BYREF

  v34[1] = a1;
  v30 = 0LL;
  v34[0] = 0LL;
  v35 = 0LL;
  v28 = 0;
  memset(v37, 0, sizeof(v37));
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v30, &v36, (__int64)v34, (__int64)&v35, 1) == 1 )
  {
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187057LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1187058LL;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v27);
    }
  }
  else
  {
    v6 = *(_DWORD *)(v4 + 8);
    v31 = v6;
    v7 = a2[3];
    if ( v6 >= 0x60 )
    {
      v8 = v30;
      NtfsAcquireSharedVcb(a1, v30, 1);
      v29 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
        v28 = 1;
        NtfsReleaseVcb(a1, v8);
        v29 = 0;
        v10 = *(_DWORD *)(v34[0] + 496LL);
        if ( (v10 & 0x10000) != 0 )
          v11 = -1073741202;
        else
          v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v32 = v11;
        if ( v11 >= 0 )
        {
          v12 = *(_DWORD *)(v8 + 4);
          if ( (v12 & 0x80u) != 0 && (v12 & 1) != 0 )
            NtfsScanEntireBitmap(a1);
          *(_QWORD *)v7 = *(_QWORD *)(v8 + 440);
          *(_QWORD *)(v7 + 8) = *(_QWORD *)(v8 + 424);
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 296);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6424));
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 328) + *(_QWORD *)(v8 + 6416) + (*(__int64 *)(v8 + 328) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6424));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          *(_DWORD *)(v7 + 44) = *(_DWORD *)(v8 + 356);
          *(_DWORD *)(v7 + 48) = *(_DWORD *)(v8 + 360);
          *(_DWORD *)(v7 + 52) = *(_DWORD *)(v8 + 392);
          *(_QWORD *)(v7 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)(v7 + 64) = *(_QWORD *)(v8 + 408);
          *(_QWORD *)(v7 + 72) = *(_QWORD *)(v8 + 416);
          *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 1488);
          v13 = *(_QWORD *)(v8 + 1496);
          *(_QWORD *)(v7 + 88) = v13;
          *(_DWORD *)(v7 + 40) = *(_DWORD *)(v8 + 364);
          v14 = *(_QWORD *)(v8 + 296);
          if ( v13 > v14 )
            *(_QWORD *)(v7 + 88) = v14;
          v15 = v6 - 96;
          v31 = 96;
          if ( v6 - 96 >= 0xE )
          {
            v33 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 232), (__int64)v37, &v33);
          }
          if ( v15 >= 0x20 )
          {
            *(_DWORD *)(v7 + 96) = 32;
            *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 778);
            *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 779);
            *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 376);
            *(_WORD *)(v7 + 108) = v37[36];
            *(_WORD *)(v7 + 110) = v37[37];
            *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1520);
            v16 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
            v36 = v16;
            v17 = -1;
            v18 = -1;
            if ( v16 <= 0xFFFFFFFF )
              v18 = v16;
            *(_DWORD *)(v7 + 116) = v18;
            v19 = *(_DWORD *)(v8 + 1528);
            if ( v19 == -1 )
              *(_DWORD *)(v7 + 120) = -1;
            else
              *(_DWORD *)(v7 + 120) = v19 >> 4;
            v20 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
            v35 = v20;
            if ( v20 <= 0xFFFFFFFF )
              v17 = v20;
            *(_DWORD *)(v7 + 124) = v17;
            v31 = 128;
          }
          else if ( v15 >= 4 )
          {
            v21 = 0;
            if ( v15 >= 6 )
            {
              v21 = 6;
              *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 778);
            }
            if ( v15 >= 8 )
            {
              v21 = 8;
              *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 779);
            }
            if ( v15 >= 0xC )
            {
              v21 = 12;
              *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 376);
            }
            if ( v15 >= 0xE )
            {
              v21 = 14;
              *(_WORD *)(v7 + 108) = v37[36];
            }
            if ( v15 >= 0x10 )
            {
              v21 = 16;
              *(_WORD *)(v7 + 110) = v37[37];
            }
            if ( v15 >= 0x14 )
            {
              v21 = 20;
              *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1520);
            }
            if ( v15 >= 0x18 )
            {
              v21 = 24;
              v22 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
              v34[0] = v22;
              v23 = -1;
              if ( v22 <= 0xFFFFFFFF )
                v23 = v22;
              *(_DWORD *)(v7 + 116) = v23;
            }
            if ( v15 >= 0x1C )
            {
              v21 = 28;
              v24 = *(_DWORD *)(v8 + 1528);
              if ( v24 == -1 )
                *(_DWORD *)(v7 + 120) = -1;
              else
                *(_DWORD *)(v7 + 120) = v24 >> 4;
            }
            *(_DWORD *)(v7 + 96) = v21;
            v31 = v21 + 96;
          }
          goto LABEL_54;
        }
        if ( NtfsStatusDebugFlags && v32 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v32, 1187107LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187089LL);
        v32 = -1073741202;
      }
      v8 = v30;
LABEL_54:
      if ( v28 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
      if ( v29 )
        NtfsReleaseVcb(a1, v8);
      a2[7] = v31;
      v25 = v32;
      if ( NtfsStatusDebugFlags
        && v32
        && v32 != 294
        && v32 - 298 > 1
        && v32 < 0xFFFFFFED
        && v32 != -1073741608
        && v32 != -1073741802
        && v32 + 2147483643 > 1
        && v32 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v32, 1187325LL);
      }
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v25, v9, (v25 & 0x80000000) == 0);
      return v25;
    }
    v25 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187074LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1187075LL;
      goto LABEL_66;
    }
  }
  return v25;
}
