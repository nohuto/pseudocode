/*
 * XREFs of NtfsGetVolumeData @ 0x1C0113E68
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C0106738 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r9
  int v11; // ecx
  signed int v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ebx
  unsigned __int64 v17; // rcx
  int v18; // edx
  int v19; // eax
  unsigned int v20; // eax
  unsigned __int64 v21; // rcx
  int v22; // r8d
  unsigned __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ebx
  __int64 v28; // r8
  char v29; // [rsp+40h] [rbp-C8h]
  char v30; // [rsp+41h] [rbp-C7h]
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-B8h]
  unsigned int v33; // [rsp+54h] [rbp-B4h]
  int v34; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  _WORD v38[40]; // [rsp+80h] [rbp-88h] BYREF

  v35[1] = a1;
  v31 = 0LL;
  v35[0] = 0LL;
  v36 = 0LL;
  v29 = 0;
  memset(v38, 0, sizeof(v38));
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v31, &v37, (__int64)v35, (__int64)&v36, 1) == 1 )
  {
    v26 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187061LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v28 = 1187062LL;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v26, v28);
    }
  }
  else
  {
    v7 = *(_DWORD *)(v4 + 8);
    v32 = v7;
    v8 = a2[3];
    if ( v7 >= 0x60 )
    {
      LOBYTE(v5) = 1;
      v9 = v31;
      NtfsAcquireSharedVcb(a1, v31, v5);
      v30 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
        v29 = 1;
        NtfsReleaseVcb(a1, v9);
        v30 = 0;
        v11 = *(_DWORD *)(v35[0] + 496LL);
        if ( (v11 & 0x10000) != 0 )
          v12 = -1073741202;
        else
          v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v33 = v12;
        if ( v12 >= 0 )
        {
          v13 = *(_DWORD *)(v9 + 4);
          if ( (v13 & 0x80u) != 0 && (v13 & 1) != 0 )
            NtfsScanEntireBitmap(a1);
          *(_QWORD *)v8 = *(_QWORD *)(v9 + 440);
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(v9 + 424);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v9 + 296);
          *(_QWORD *)(v8 + 24) = *(_QWORD *)(v9 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 6424));
          *(_QWORD *)(v8 + 32) = *(_QWORD *)(v9 + 328) + *(_QWORD *)(v9 + 6416) + (*(__int64 *)(v9 + 328) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 6424));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
          *(_DWORD *)(v8 + 44) = *(_DWORD *)(v9 + 356);
          *(_DWORD *)(v8 + 48) = *(_DWORD *)(v9 + 360);
          *(_DWORD *)(v8 + 52) = *(_DWORD *)(v9 + 392);
          *(_QWORD *)(v8 + 56) = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
          *(_QWORD *)(v8 + 64) = *(_QWORD *)(v9 + 408);
          *(_QWORD *)(v8 + 72) = *(_QWORD *)(v9 + 416);
          *(_QWORD *)(v8 + 80) = *(_QWORD *)(v9 + 1488);
          v14 = *(_QWORD *)(v9 + 1496);
          *(_QWORD *)(v8 + 88) = v14;
          *(_DWORD *)(v8 + 40) = *(_DWORD *)(v9 + 364);
          v15 = *(_QWORD *)(v9 + 296);
          if ( v14 > v15 )
            *(_QWORD *)(v8 + 88) = v15;
          v16 = v7 - 96;
          v32 = 96;
          if ( v7 - 96 >= 0xE )
          {
            v34 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v9 + 232), (__int64)v38, &v34);
          }
          if ( v16 >= 0x20 )
          {
            *(_DWORD *)(v8 + 96) = 32;
            *(_WORD *)(v8 + 100) = *(unsigned __int8 *)(v9 + 778);
            *(_WORD *)(v8 + 102) = *(unsigned __int8 *)(v9 + 779);
            *(_DWORD *)(v8 + 104) = *(_DWORD *)(v9 + 376);
            *(_WORD *)(v8 + 108) = v38[36];
            *(_WORD *)(v8 + 110) = v38[37];
            *(_DWORD *)(v8 + 112) = *(_DWORD *)(v9 + 1520);
            v17 = *(unsigned int *)(v9 + 364) * (unsigned __int64)*(unsigned int *)(v9 + 1524);
            v37 = v17;
            v18 = -1;
            v19 = -1;
            if ( v17 <= 0xFFFFFFFF )
              v19 = v17;
            *(_DWORD *)(v8 + 116) = v19;
            v20 = *(_DWORD *)(v9 + 1528);
            if ( v20 == -1 )
              *(_DWORD *)(v8 + 120) = -1;
            else
              *(_DWORD *)(v8 + 120) = v20 >> 4;
            v21 = *(unsigned int *)(v9 + 356) * (unsigned __int64)*(unsigned int *)(v9 + 1532);
            v36 = v21;
            if ( v21 <= 0xFFFFFFFF )
              v18 = v21;
            *(_DWORD *)(v8 + 124) = v18;
            v32 = 128;
          }
          else if ( v16 >= 4 )
          {
            v22 = 0;
            if ( v16 >= 6 )
            {
              v22 = 6;
              *(_WORD *)(v8 + 100) = *(unsigned __int8 *)(v9 + 778);
            }
            if ( v16 >= 8 )
            {
              v22 = 8;
              *(_WORD *)(v8 + 102) = *(unsigned __int8 *)(v9 + 779);
            }
            if ( v16 >= 0xC )
            {
              v22 = 12;
              *(_DWORD *)(v8 + 104) = *(_DWORD *)(v9 + 376);
            }
            if ( v16 >= 0xE )
            {
              v22 = 14;
              *(_WORD *)(v8 + 108) = v38[36];
            }
            if ( v16 >= 0x10 )
            {
              v22 = 16;
              *(_WORD *)(v8 + 110) = v38[37];
            }
            if ( v16 >= 0x14 )
            {
              v22 = 20;
              *(_DWORD *)(v8 + 112) = *(_DWORD *)(v9 + 1520);
            }
            if ( v16 >= 0x18 )
            {
              v22 = 24;
              v23 = *(unsigned int *)(v9 + 364) * (unsigned __int64)*(unsigned int *)(v9 + 1524);
              v35[0] = v23;
              v24 = -1;
              if ( v23 <= 0xFFFFFFFF )
                v24 = v23;
              *(_DWORD *)(v8 + 116) = v24;
            }
            if ( v16 >= 0x1C )
            {
              v22 = 28;
              v25 = *(_DWORD *)(v9 + 1528);
              if ( v25 == -1 )
                *(_DWORD *)(v8 + 120) = -1;
              else
                *(_DWORD *)(v8 + 120) = v25 >> 4;
            }
            *(_DWORD *)(v8 + 96) = v22;
            v32 = v22 + 96;
          }
          goto LABEL_54;
        }
        if ( NtfsStatusDebugFlags && v33 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v33, 1187111LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187093LL);
        v33 = -1073741202;
      }
      v9 = v31;
LABEL_54:
      if ( v29 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
      if ( v30 )
        NtfsReleaseVcb(a1, v9);
      a2[7] = v32;
      v26 = v33;
      if ( NtfsStatusDebugFlags
        && v33
        && v33 != 294
        && v33 - 298 > 1
        && v33 < 0xFFFFFFED
        && v33 != -1073741608
        && v33 != -1073741802
        && v33 + 2147483643 > 1
        && v33 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v33, 1187329LL);
      }
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v26, v10, (v26 & 0x80000000) == 0);
      return v26;
    }
    v26 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187078LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v28 = 1187079LL;
      goto LABEL_66;
    }
  }
  return v26;
}
