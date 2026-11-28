/*
 * XREFs of NtfsGetVolumeData @ 0x1C01E0E64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     LfsQueryLogFileInformation @ 0x1C00E26AC (LfsQueryLogFileInformation.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(_QWORD *a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // r8
  unsigned int v9; // r12d
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r9
  int v13; // ecx
  signed int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  int v20; // r8d
  int v21; // eax
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // edx
  unsigned __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // eax
  char v28; // [rsp+40h] [rbp-D8h]
  char v29; // [rsp+41h] [rbp-D7h]
  unsigned int v30; // [rsp+44h] [rbp-D4h]
  int v31; // [rsp+48h] [rbp-D0h]
  __int64 v32; // [rsp+50h] [rbp-C8h] BYREF
  int v33; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-A0h] BYREF
  _BYTE v37[72]; // [rsp+90h] [rbp-88h] BYREF
  __int16 v38; // [rsp+D8h] [rbp-40h]
  __int16 v39; // [rsp+DAh] [rbp-3Eh]

  v34[1] = a1;
  v28 = 0;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v32,
                       &v36,
                       (__int64)v34,
                       (__int64)&v35,
                       1) == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1196635LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1196636LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  v9 = *(_DWORD *)(v4 + 8);
  v30 = v9;
  v10 = *((_QWORD *)a2 + 3);
  if ( v9 >= 0x60 )
  {
    v11 = v32;
    NtfsAcquireSharedVcb((__int64)a1, v32, 1);
    v29 = 1;
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v11 + 72), 0);
      v28 = 1;
      ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
      v29 = 0;
      v13 = *(_DWORD *)(v34[0] + 496LL);
      if ( (v13 & 0x10000) != 0 )
        v14 = -1073741202;
      else
        v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v31 = v14;
      if ( v14 >= 0 )
      {
        v15 = *(_DWORD *)(v11 + 4);
        if ( (v15 & 0x80u) != 0 && (v15 & 1) != 0 )
          NtfsScanEntireBitmap((__int64)a1, v11, 0);
        *(_QWORD *)v10 = *(_QWORD *)(v11 + 432);
        *(_QWORD *)(v10 + 8) = *(_QWORD *)(v11 + 416);
        *(_QWORD *)(v10 + 16) = *(_QWORD *)(v11 + 288);
        *(_QWORD *)(v10 + 24) = *(_QWORD *)(v11 + 296);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v11 + 704));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 6352));
        *(_QWORD *)(v10 + 32) = *(_QWORD *)(v11 + 320) + *(_QWORD *)(v11 + 6344) + (*(__int64 *)(v11 + 320) >> 8);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 6352));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 704));
        *(_DWORD *)(v10 + 44) = *(_DWORD *)(v11 + 348);
        *(_DWORD *)(v10 + 48) = *(_DWORD *)(v11 + 352);
        *(_DWORD *)(v10 + 52) = *(_DWORD *)(v11 + 384);
        *(_QWORD *)(v10 + 56) = *(_QWORD *)(*(_QWORD *)(v11 + 48) + 40LL);
        *(_QWORD *)(v10 + 64) = *(_QWORD *)(v11 + 400);
        *(_QWORD *)(v10 + 72) = *(_QWORD *)(v11 + 408);
        *(_QWORD *)(v10 + 80) = *(_QWORD *)(v11 + 1472);
        v16 = *(_QWORD *)(v11 + 1480);
        *(_QWORD *)(v10 + 88) = v16;
        *(_DWORD *)(v10 + 40) = *(_DWORD *)(v11 + 356);
        v17 = *(_QWORD *)(v11 + 288);
        if ( v16 > v17 )
          *(_QWORD *)(v10 + 88) = v17;
        v18 = v9 - 96;
        v30 = 96;
        if ( v9 - 96 >= 0xE )
        {
          v33 = 80;
          LfsQueryLogFileInformation(*(_QWORD *)(v11 + 224), (__int64)v37, &v33);
        }
        if ( v18 < 0x20 )
        {
          if ( v18 >= 4 )
          {
            v24 = v18 >= 6 ? 6 : 0;
            if ( v18 >= 6 )
              *(_WORD *)(v10 + 100) = *(unsigned __int8 *)(v11 + 762);
            if ( v18 >= 8 )
            {
              v24 = 8;
              *(_WORD *)(v10 + 102) = *(unsigned __int8 *)(v11 + 763);
            }
            if ( v18 >= 0xC )
            {
              v24 = 12;
              *(_DWORD *)(v10 + 104) = *(_DWORD *)(v11 + 368);
            }
            if ( v18 >= 0xE )
            {
              v24 = 14;
              *(_WORD *)(v10 + 108) = v38;
            }
            if ( v18 >= 0x10 )
            {
              v24 = 16;
              *(_WORD *)(v10 + 110) = v39;
            }
            if ( v18 >= 0x14 )
            {
              v24 = 20;
              *(_DWORD *)(v10 + 112) = *(_DWORD *)(v11 + 1504);
            }
            if ( v18 >= 0x18 )
            {
              v24 = 24;
              v25 = *(unsigned int *)(v11 + 356) * (unsigned __int64)*(unsigned int *)(v11 + 1508);
              v34[0] = v25;
              v26 = -1;
              if ( v25 <= 0xFFFFFFFF )
                v26 = v25;
              *(_DWORD *)(v10 + 116) = v26;
            }
            if ( v18 >= 0x1C )
            {
              v24 = 28;
              v27 = *(_DWORD *)(v11 + 1512);
              if ( v27 == -1 )
                *(_DWORD *)(v10 + 120) = -1;
              else
                *(_DWORD *)(v10 + 120) = v27 >> 4;
            }
            *(_DWORD *)(v10 + 96) = v24;
            v30 = v24 + 96;
          }
        }
        else
        {
          *(_DWORD *)(v10 + 96) = 32;
          *(_WORD *)(v10 + 100) = *(unsigned __int8 *)(v11 + 762);
          *(_WORD *)(v10 + 102) = *(unsigned __int8 *)(v11 + 763);
          *(_DWORD *)(v10 + 104) = *(_DWORD *)(v11 + 368);
          *(_WORD *)(v10 + 108) = v38;
          *(_WORD *)(v10 + 110) = v39;
          *(_DWORD *)(v10 + 112) = *(_DWORD *)(v11 + 1504);
          v19 = *(unsigned int *)(v11 + 356) * (unsigned __int64)*(unsigned int *)(v11 + 1508);
          v36 = v19;
          v20 = -1;
          v21 = -1;
          if ( v19 <= 0xFFFFFFFF )
            v21 = v19;
          *(_DWORD *)(v10 + 116) = v21;
          v22 = *(_DWORD *)(v11 + 1512);
          if ( v22 == -1 )
            *(_DWORD *)(v10 + 120) = -1;
          else
            *(_DWORD *)(v10 + 120) = v22 >> 4;
          v23 = *(unsigned int *)(v11 + 348) * (unsigned __int64)*(unsigned int *)(v11 + 1516);
          v35 = v23;
          if ( v23 <= 0xFFFFFFFF )
            v20 = v23;
          *(_DWORD *)(v10 + 124) = v20;
          v30 = 128;
        }
        goto LABEL_62;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 1196685LL);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1196667LL);
      v31 = -1073741202;
    }
    v11 = v32;
LABEL_62:
    if ( v28 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0);
    if ( v29 )
      ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
    *((_QWORD *)a2 + 7) = v30;
    if ( NtfsStatusDebugFlags && v31 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v31, 1196903LL);
    v6 = v31;
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v31, v12, v31 >= 0);
    return v6;
  }
  v6 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1196652LL);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1196653LL;
    goto LABEL_6;
  }
  return v6;
}
