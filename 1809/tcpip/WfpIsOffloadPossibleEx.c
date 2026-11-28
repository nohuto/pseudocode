/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C0021B00
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C00217D0 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectOffload @ 0x1C0130B14 (InetInspectOffload.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0041A00 (IppInspectAcquireNexthopInterface.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C7A0C (WfpIsLayerOffloadPossible.c)
 *     IsAlePreclassifyRequired @ 0x1C00E3E64 (IsAlePreclassifyRequired.c)
 *     IsALEReclassifyNeeded @ 0x1C0151068 (IsALEReclassifyNeeded.c)
 *     CanAbortOffloadProcessing @ 0x1C0155904 (CanAbortOffloadProcessing.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01970E8 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C019CBE8 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        volatile signed __int32 *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  __int64 v9; // r12
  __int64 IsLayerOffloadPossible; // rdi
  PKSPIN_LOCK v13; // rbp
  void *v14; // r14
  __int64 v15; // rsi
  _BYTE *v16; // rbx
  char IsLsoOffloadPossibleV4; // al
  int v19; // eax
  int v20; // eax
  int v21; // edx
  __int16 v22; // r9
  char v23; // al
  int v24; // eax
  unsigned __int16 v25; // cx
  __int16 v26; // r9
  int v27; // edx
  __int16 v28; // r9
  char v29; // cl
  char v30; // al
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  __int64 v33; // rax
  __int64 v34; // rax
  char v35; // al
  char v36; // cl
  BOOL v37; // ecx
  int v38; // eax
  int v39; // edx
  int v40; // [rsp+48h] [rbp-D0h]
  int v41; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-58h] BYREF
  int v44; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int16 v45; // [rsp+138h] [rbp+20h]

  v45 = a4;
  v9 = a7;
  v44 = 0;
  v42 = 0LL;
  IsLayerOffloadPossible = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a7 )
  {
    v33 = IppInspectAcquireNexthopInterface(a6, &v42);
    v15 = v42;
    v14 = (void *)v33;
    v9 = v42;
  }
  v16 = a9;
  a9[3] = 0;
  v16[3] |= 9u;
  if ( *v16 )
  {
    if ( a2 == 2 )
    {
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
    }
    else
    {
      if ( a2 != 23 )
        goto LABEL_17;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v16[3] |= 1u;
      goto LABEL_8;
    }
LABEL_17:
    if ( *v16 )
      goto LABEL_18;
  }
  if ( (SpinLock[9] & 0x200) != 0 )
  {
    _InterlockedAnd(SpinLock + 9, 0xFFFFFDFF);
    v34 = WfpReportSysErrorAsNtStatus(SpinLock, "WfpIsOffloadPossible", 3221225473LL);
    v15 = v42;
LABEL_91:
    IsLayerOffloadPossible = v34;
    goto LABEL_8;
  }
LABEL_18:
  if ( SpinLock )
  {
    if ( *((_DWORD *)SpinLock + 6) == 6 )
    {
      v19 = *((_DWORD *)SpinLock + 8);
      if ( (v19 & 0x10) == 0 )
      {
        if ( (v19 & 0x1000) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          _m_prefetchw((const void *)(SpinLock + 8));
          v31 = *((_DWORD *)SpinLock + 8);
          do
          {
            v32 = v31;
            v31 = _InterlockedCompareExchange(SpinLock + 8, v31 | 0x1000, v31);
          }
          while ( v32 != v31 );
          if ( (v31 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, 6, 0, 0, 0, 0LL, (__int64)(SpinLock + 82));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v15 = v42;
        }
        v13 = (PKSPIN_LOCK)(SpinLock + 82);
        if ( SpinLock != (volatile signed __int32 *)-328LL )
        {
          KfdGetOffloadEpoch(&v44);
          if ( *v16 )
          {
            if ( *((_DWORD *)SpinLock + 101) == v44 )
            {
              v29 = *((_BYTE *)SpinLock + 412);
              v16[3] = v29;
              v30 = *((_BYTE *)SpinLock + 412);
              if ( (SpinLock[42] & 0x800) != 0 && (v30 & 8) != 0 )
              {
                v16[3] = v29 | 1;
              }
              else if ( (v30 & 2) != 0 )
              {
                if ( v16[2]
                  && !(unsigned __int8)IPSecLsoOffloadDisabled()
                  && (v35 = IPsecSaOnConnectionOffloaded(
                              a2,
                              a6,
                              (unsigned int)&a8,
                              v45,
                              a5,
                              (__int64)SpinLock,
                              *((_QWORD *)SpinLock + 52),
                              *((_QWORD *)SpinLock + 53)),
                      v29 = v16[3],
                      v35) )
                {
                  v16[3] = v29 | 5;
                }
                else
                {
                  v16[3] = v29 & 0xFA;
                }
              }
              goto LABEL_8;
            }
            goto LABEL_25;
          }
          if ( *((_DWORD *)SpinLock + 102) == v44 )
          {
            v36 = *((_BYTE *)SpinLock + 413);
            v16[3] = v36;
            if ( (SpinLock[42] & 0x800) != 0 && (*((_BYTE *)SpinLock + 413) & 8) != 0 )
              v16[3] = v36 | 1;
            goto LABEL_8;
          }
        }
      }
    }
  }
  if ( !*v16 && !v16[1] && (SpinLock[8] & 0x20) != 0 )
  {
    LODWORD(a9) = 0x10000;
    LODWORD(a7) = 0;
    if ( (unsigned int)IsAlePreclassifyRequired(SpinLock) )
    {
      LODWORD(a7) = 1;
      LODWORD(a9) = 98304;
    }
    v37 = (unsigned __int8)IsALEReclassifyNeeded(v13, &v41) != 0;
    if ( (_DWORD)a7 || v37 )
    {
      if ( !v14 )
        v14 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
      v38 = WfpAleReauthorizeConnection(
              (__int64)SpinLock,
              a2,
              0LL,
              0,
              *(_QWORD *)a6,
              v45,
              6,
              *(unsigned int **)(a6 + 16),
              a5,
              v40,
              0LL,
              0,
              0,
              (__int64)v14,
              0,
              (unsigned int)a9,
              0,
              v9,
              0LL,
              0LL,
              0LL,
              0LL);
      *((_DWORD *)SpinLock + 94) = v41;
      if ( v38 < 0 )
      {
        v16[3] &= 0xF0u;
        goto LABEL_8;
      }
    }
  }
LABEL_25:
  v20 = 14;
  if ( a2 == 2 )
    LOWORD(v20) = 12;
  v21 = 18;
  LODWORD(a7) = v20;
  if ( a2 == 2 )
    LOWORD(v21) = 16;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v21,
                             16,
                             a4,
                             v45,
                             a5,
                             a6,
                             v9,
                             (__int64)&a8,
                             (__int64)SpinLock,
                             0,
                             (__int64)v16);
  if ( !IsLayerOffloadPossible )
  {
    v23 = v16[3];
    if ( (v23 & 1) != 0
      && (v23 & 8) != 0
      && (*v16
       || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                      a2,
                                      (unsigned __int16)a7,
                                      15,
                                      v22,
                                      v45,
                                      a5,
                                      a6,
                                      v9,
                                      (__int64)&a8,
                                      (__int64)SpinLock,
                                      1,
                                      (__int64)v16)) == 0
       && !(unsigned int)CanAbortOffloadProcessing(v16, 1LL)) )
    {
      v24 = 2;
      v25 = 6;
      if ( a2 == 2 )
        LOWORD(v24) = 0;
      LODWORD(a7) = v24;
      if ( a2 == 2 )
        v25 = 4;
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 v25,
                                 10,
                                 v22,
                                 v45,
                                 a5,
                                 a6,
                                 v9,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
                                 0,
                                 (__int64)v16);
      if ( !IsLayerOffloadPossible
        && (v16[3] & 8) != 0
        && (*v16
         || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                        a2,
                                        (unsigned __int16)a7,
                                        10,
                                        v26,
                                        v45,
                                        a5,
                                        a6,
                                        v9,
                                        (__int64)&a8,
                                        (__int64)SpinLock,
                                        1,
                                        (__int64)v16)) == 0
         && !(unsigned int)CanAbortOffloadProcessing(v16, 0LL)) )
      {
        v27 = 71;
        if ( a2 == 2 )
          LOWORD(v27) = 70;
        IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                   a2,
                                   v27,
                                   12,
                                   v26,
                                   v45,
                                   a5,
                                   a6,
                                   v9,
                                   (__int64)&a8,
                                   (__int64)SpinLock,
                                   0,
                                   (__int64)v16);
        if ( !IsLayerOffloadPossible && (v16[3] & 8) != 0 && !*v16 )
        {
          v39 = 71;
          if ( a2 == 2 )
            LOWORD(v39) = 70;
          v34 = WfpIsLayerOffloadPossible(
                  a2,
                  v39,
                  12,
                  v28,
                  v45,
                  a5,
                  a6,
                  v9,
                  (__int64)&a8,
                  (__int64)SpinLock,
                  1,
                  (__int64)v16);
          goto LABEL_91;
        }
      }
    }
  }
LABEL_8:
  if ( v14 )
    IppDereferenceInterface(v14);
  if ( v15 )
    IpNlpDereferenceNextHop(v15);
  if ( !IsLayerOffloadPossible && v13 )
  {
    if ( *v16 )
    {
      *((_DWORD *)v13 + 19) = v44;
      *((_BYTE *)v13 + 84) = v16[3];
    }
    else
    {
      *((_DWORD *)v13 + 20) = v44;
      *((_BYTE *)v13 + 85) = v16[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
