/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C0051EB8
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0051B80 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectOffload @ 0x1C0133444 (InetInspectOffload.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C007CBB0 (IpNlpDereferenceNextHop.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00898B4 (IppInspectAcquireNexthopInterface.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00A6F2C (WfpIsLayerOffloadPossible.c)
 *     WfpGetEpochContext @ 0x1C00C943C (WfpGetEpochContext.c)
 *     CanAbortOffloadProcessing @ 0x1C00C9A80 (CanAbortOffloadProcessing.c)
 *     IsALEReclassifyNeeded @ 0x1C0152C98 (IsALEReclassifyNeeded.c)
 *     IsAlePreclassifyRequired @ 0x1C015F810 (IsAlePreclassifyRequired.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C0198890 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C019E370 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        volatile signed __int32 *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  __int64 IsLayerOffloadPossible; // r12
  __int64 v12; // rdi
  _BYTE *v13; // rbx
  char IsLsoOffloadPossibleV4; // al
  int v16; // r9d
  char v17; // cl
  __int16 v18; // ax
  int v19; // edx
  int v20; // r9d
  int v21; // edx
  char v22; // dl
  int v23; // r9d
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // r13
  char v26; // dl
  int v27; // r9d
  __int64 v28; // rax
  char v29; // cl
  char v30; // al
  BOOL v31; // ecx
  PVOID v32; // rcx
  int v33; // eax
  int v34; // [rsp+50h] [rbp-81h]
  int v35; // [rsp+B8h] [rbp-19h] BYREF
  int v36; // [rsp+BCh] [rbp-15h] BYREF
  PVOID Context; // [rsp+C0h] [rbp-11h]
  __int64 v38; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v39[7]; // [rsp+D0h] [rbp-1h] BYREF
  unsigned __int16 v40; // [rsp+128h] [rbp+57h]
  int v41; // [rsp+128h] [rbp+57h]

  IsLayerOffloadPossible = 0LL;
  v12 = 0LL;
  v38 = 0LL;
  v35 = 0;
  Context = 0LL;
  v39[0] = 0LL;
  if ( !a7 )
  {
    Context = (PVOID)IppInspectAcquireNexthopInterface(a6, v39);
    a7 = v39[0];
  }
  v13 = a9;
  a9[3] = 0;
  v13[3] |= 9u;
  if ( *v13 )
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
      v13[3] |= 1u;
      goto LABEL_9;
    }
LABEL_17:
    if ( *v13 )
      goto LABEL_18;
  }
  if ( (SpinLock[9] & 0x200) != 0 )
  {
    _InterlockedAnd(SpinLock + 9, 0xFFFFFDFF);
    v28 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpIsOffloadPossible", -1073741823);
    v12 = v38;
LABEL_80:
    IsLayerOffloadPossible = v28;
    goto LABEL_9;
  }
LABEL_18:
  WfpGetEpochContext((_DWORD)SpinLock, a2, 6, 0, (__int64)&v38);
  v12 = v38;
  if ( v38 )
  {
    KfdGetOffloadEpoch(&v35);
    if ( *v13 )
    {
      if ( *(_DWORD *)(v12 + 76) == v35 )
      {
        v17 = *(_BYTE *)(v12 + 84);
        v13[3] = v17;
        if ( !SpinLock || (SpinLock[42] & 0x800) == 0 || (*(_BYTE *)(v12 + 84) & 8) == 0 )
        {
          if ( (*(_BYTE *)(v12 + 84) & 2) == 0 )
            goto LABEL_9;
          if ( v13[2]
            && !(unsigned __int8)IPSecLsoOffloadDisabled()
            && (v30 = IPsecSaOnConnectionOffloaded(
                        a2,
                        (_DWORD)a6,
                        (unsigned int)&a8,
                        a4,
                        a5,
                        (__int64)SpinLock,
                        *(_QWORD *)(v12 + 88),
                        *(_QWORD *)(v12 + 96)),
                v17 = v13[3],
                v30) )
          {
            v29 = v17 | 5;
          }
          else
          {
            v29 = v17 & 0xFA;
          }
          goto LABEL_50;
        }
LABEL_48:
        v29 = v17 | 1;
LABEL_50:
        v13[3] = v29;
        goto LABEL_9;
      }
      goto LABEL_27;
    }
    if ( *(_DWORD *)(v12 + 80) == v35 )
    {
      v17 = *(_BYTE *)(v12 + 85);
      v13[3] = v17;
      if ( SpinLock && (SpinLock[42] & 0x800) != 0 && (*(_BYTE *)(v12 + 85) & 8) != 0 )
        goto LABEL_48;
      goto LABEL_9;
    }
  }
  if ( !*v13 && !v13[1] && (SpinLock[8] & 0x20) != 0 )
  {
    v41 = 0;
    LODWORD(a9) = 0x10000;
    if ( (unsigned int)IsAlePreclassifyRequired(SpinLock) )
    {
      v41 = 1;
      LODWORD(a9) = 98304;
    }
    v31 = (unsigned __int8)IsALEReclassifyNeeded(v12, &v36) != 0;
    if ( v41 || v31 )
    {
      v32 = Context;
      if ( !Context )
      {
        Context = (PVOID)IppInspectAcquireNexthopInterface(a6, 0LL);
        v32 = Context;
      }
      v33 = WfpAleReauthorizeConnection(
              SpinLock,
              a2,
              0LL,
              0,
              *a6,
              a4,
              6,
              a6[2],
              a5,
              v34,
              0LL,
              0,
              0,
              (__int64)v32,
              0,
              (unsigned int)a9,
              0,
              a7,
              0LL,
              0LL,
              0LL,
              0LL);
      *((_DWORD *)SpinLock + 94) = v36;
      if ( v33 < 0 )
      {
        v13[3] &= 0xF0u;
        goto LABEL_9;
      }
    }
  }
LABEL_27:
  v18 = 14;
  if ( a2 == 2 )
    v18 = 12;
  v19 = 18;
  v40 = v18;
  if ( a2 == 2 )
    LOWORD(v19) = 16;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v19,
                             16,
                             v16,
                             a4,
                             a5,
                             (__int64)a6,
                             a7,
                             (__int64)&a8,
                             (__int64)SpinLock,
                             0,
                             (__int64)v13);
  if ( !IsLayerOffloadPossible
    && !(unsigned int)CanAbortOffloadProcessing(v13, 1LL)
    && (*v13
     || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                    a2,
                                    v40,
                                    15,
                                    v20,
                                    a4,
                                    a5,
                                    (__int64)a6,
                                    a7,
                                    (__int64)&a8,
                                    (__int64)SpinLock,
                                    1,
                                    (__int64)v13)) == 0
     && !(unsigned int)CanAbortOffloadProcessing(v13, 1LL)) )
  {
    v21 = 6;
    if ( a2 == 2 )
      LOWORD(v21) = 4;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v21,
                               10,
                               v20,
                               a4,
                               a5,
                               (__int64)a6,
                               a7,
                               (__int64)&a8,
                               (__int64)SpinLock,
                               0,
                               (__int64)v13);
    if ( !IsLayerOffloadPossible
      && !(unsigned int)CanAbortOffloadProcessing(v13, 0LL)
      && (*v13 != v22
       || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                      a2,
                                      a2 != 2 ? 2 : 0,
                                      10,
                                      v23,
                                      a4,
                                      a5,
                                      (__int64)a6,
                                      a7,
                                      (__int64)&a8,
                                      (__int64)SpinLock,
                                      1,
                                      (__int64)v13)) == 0
       && !(unsigned int)CanAbortOffloadProcessing(v13, 0LL)) )
    {
      v24 = 71;
      v25 = 70;
      if ( a2 == 2 )
        v24 = 70;
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 v24,
                                 12,
                                 v23,
                                 a4,
                                 a5,
                                 (__int64)a6,
                                 a7,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
                                 0,
                                 (__int64)v13);
      if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v13, 0LL) && *v13 == v26 )
      {
        if ( a2 != 2 )
          v25 = 71;
        v28 = WfpIsLayerOffloadPossible(
                a2,
                v25,
                12,
                v27,
                a4,
                a5,
                (__int64)a6,
                a7,
                (__int64)&a8,
                (__int64)SpinLock,
                1,
                (__int64)v13);
        goto LABEL_80;
      }
    }
  }
LABEL_9:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v39[0] )
    IpNlpDereferenceNextHop(v39[0]);
  if ( !IsLayerOffloadPossible && v12 )
  {
    if ( *v13 )
    {
      *(_DWORD *)(v12 + 76) = v35;
      *(_BYTE *)(v12 + 84) = v13[3];
    }
    else
    {
      *(_DWORD *)(v12 + 80) = v35;
      *(_BYTE *)(v12 + 85) = v13[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
