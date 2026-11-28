/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C005C2C0
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005BF70 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C00277D0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0083178 (IppInspectAcquireNexthopInterface.c)
 *     IsALEReclassifyNeeded @ 0x1C0119E34 (IsALEReclassifyNeeded.c)
 *     WfpGetEpochContext @ 0x1C011DB68 (WfpGetEpochContext.c)
 *     CanAbortOffloadProcessing @ 0x1C012184C (CanAbortOffloadProcessing.c)
 *     WfpIsLayerOffloadPossible @ 0x1C01219C8 (WfpIsLayerOffloadPossible.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C016FFE8 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C0175D5C (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        _DWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  __int64 v9; // r13
  __int64 IsLayerOffloadPossible; // rdi
  __int64 v12; // r14
  void *v13; // r15
  unsigned int *v14; // rsi
  _BYTE *v15; // rbx
  char IsLsoOffloadPossibleV4; // al
  __int64 v17; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // r9d
  __int64 v22; // rcx
  char v23; // al
  char v24; // cl
  char v25; // cl
  int v26; // eax
  int v27; // eax
  unsigned __int16 v28; // ax
  int v29; // r9d
  int v30; // eax
  unsigned __int16 v31; // cx
  int v32; // r9d
  int v33; // edx
  int v34; // r9d
  int v35; // edx
  int v36; // [rsp+48h] [rbp-71h]
  unsigned int *v37; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v38[7]; // [rsp+B8h] [rbp-1h] BYREF
  _DWORD *v39; // [rsp+100h] [rbp+47h]
  int v40; // [rsp+110h] [rbp+57h] BYREF
  unsigned __int16 v41; // [rsp+118h] [rbp+5Fh]

  v41 = a4;
  v39 = a1;
  v9 = a7;
  v38[0] = 0LL;
  v40 = 0;
  IsLayerOffloadPossible = 0LL;
  v37 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !a7 )
  {
    v19 = IppInspectAcquireNexthopInterface(a6, &v37);
    v14 = v37;
    v13 = (void *)v19;
    a1 = v39;
    v9 = (__int64)v37;
  }
  v15 = a9;
  a9[3] = 0;
  v15[3] |= 9u;
  if ( *v15 )
  {
    if ( a2 == 2 )
    {
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
    }
    else
    {
      if ( a2 != 23 )
        goto LABEL_18;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v15[3] |= 1u;
      goto LABEL_8;
    }
    a1 = v39;
LABEL_18:
    if ( *v15 )
      goto LABEL_21;
  }
  if ( (a1[9] & 0x200) != 0 )
  {
    _InterlockedAnd(a1 + 9, 0xFFFFFDFF);
    v20 = WfpReportSysErrorAsNtStatus(a1, "WfpIsOffloadPossible", 3221225473LL);
    v12 = v38[0];
    v14 = v37;
LABEL_75:
    IsLayerOffloadPossible = v20;
    goto LABEL_8;
  }
LABEL_21:
  WfpGetEpochContext((_DWORD)a1, a2, 6, 0, (__int64)v38);
  v12 = v38[0];
  if ( v38[0] )
  {
    KfdGetOffloadEpoch(&v40);
    if ( *v15 )
    {
      if ( *(_DWORD *)(v12 + 76) == v40 )
      {
        v17 = *(unsigned __int8 *)(v12 + 84);
        v15[3] = v17;
        if ( v39 && (v39[42] & 0x800) != 0 && (*(_BYTE *)(v12 + 84) & 8) != 0 )
        {
          LOBYTE(v17) = v17 | 1;
          v15[3] = v17;
        }
        else if ( (*(_BYTE *)(v12 + 84) & 2) != 0 )
        {
          if ( !v15[2] || (unsigned __int8)IPSecLsoOffloadDisabled() )
          {
            LOBYTE(v17) = v17 & 0xFA;
            v15[3] = v17;
          }
          else
          {
            v23 = IPsecSaOnConnectionOffloaded(
                    a2,
                    a6,
                    (unsigned int)&a8,
                    v41,
                    a5,
                    v22,
                    *(_QWORD *)(v12 + 88),
                    *(_QWORD *)(v12 + 96));
            v24 = v15[3];
            if ( v23 )
              v15[3] = v24 | 5;
            else
              v15[3] = v24 & 0xFA;
          }
        }
        goto LABEL_8;
      }
      goto LABEL_48;
    }
    if ( *(_DWORD *)(v12 + 80) == v40 )
    {
      v25 = *(_BYTE *)(v12 + 85);
      v15[3] = v25;
      if ( v39 && (v39[42] & 0x800) != 0 && (*(_BYTE *)(v12 + 85) & 8) != 0 )
        v15[3] = v25 | 1;
      goto LABEL_8;
    }
  }
  if ( *v15 || v15[1] || (v39[8] & 0x20) == 0 || !(unsigned __int8)IsALEReclassifyNeeded(v12, &a7) )
  {
LABEL_48:
    v17 = (__int64)v39;
    goto LABEL_49;
  }
  if ( !v13 )
    v13 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
  v26 = WfpAleReauthorizeConnection(
          (__int64)v39,
          a2,
          0LL,
          0,
          *(_QWORD *)a6,
          v41,
          6u,
          *(unsigned int **)(a6 + 16),
          a5,
          v36,
          0LL,
          0,
          0,
          (__int64)v13,
          0,
          0,
          0,
          v9,
          0LL,
          0LL,
          0LL,
          0LL);
  v17 = (__int64)v39;
  v39[94] = a7;
  if ( v26 < 0 )
  {
    v15[3] &= 0xF0u;
    goto LABEL_8;
  }
LABEL_49:
  v27 = 14;
  if ( a2 == 2 )
    LOWORD(v27) = 12;
  LODWORD(a7) = v27;
  v28 = 18;
  if ( a2 == 2 )
    v28 = 16;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v28,
                             16,
                             v21,
                             v41,
                             a5,
                             a6,
                             v9,
                             (__int64)&a8,
                             v17,
                             0,
                             (__int64)v15);
  if ( !IsLayerOffloadPossible
    && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL)
    && (*v15
     || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                    a2,
                                    (unsigned __int16)a7,
                                    15,
                                    v29,
                                    v41,
                                    a5,
                                    a6,
                                    v9,
                                    (__int64)&a8,
                                    (__int64)v39,
                                    v17,
                                    (__int64)v15)) == 0
     && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL)) )
  {
    v30 = 2;
    v31 = 6;
    if ( a2 == 2 )
      LOWORD(v30) = 0;
    LODWORD(a7) = v30;
    if ( a2 == 2 )
      v31 = 4;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v31,
                               10,
                               v29,
                               v41,
                               a5,
                               a6,
                               v9,
                               (__int64)&a8,
                               (__int64)v39,
                               0,
                               (__int64)v15);
    if ( !IsLayerOffloadPossible
      && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL)
      && (*v15 != (_BYTE)v17
       || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                      a2,
                                      (unsigned __int16)a7,
                                      10,
                                      v32,
                                      v41,
                                      a5,
                                      a6,
                                      v9,
                                      (__int64)&a8,
                                      (__int64)v39,
                                      1,
                                      (__int64)v15)) == 0
       && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL)) )
    {
      v33 = 71;
      if ( a2 == 2 )
        LOWORD(v33) = 70;
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 v33,
                                 12,
                                 v32,
                                 v41,
                                 a5,
                                 a6,
                                 v9,
                                 (__int64)&a8,
                                 (__int64)v39,
                                 0,
                                 (__int64)v15);
      if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) && *v15 == (_BYTE)v17 )
      {
        v35 = 71;
        if ( a2 == 2 )
          LOWORD(v35) = 70;
        v20 = WfpIsLayerOffloadPossible(a2, v35, 12, v34, v41, a5, a6, v9, (__int64)&a8, (__int64)v39, 1, (__int64)v15);
        goto LABEL_75;
      }
    }
  }
LABEL_8:
  if ( v13 )
    IppDereferenceInterface(v13);
  if ( v14 )
    IpNlpDereferenceNextHop(v14, v17);
  if ( !IsLayerOffloadPossible && v12 )
  {
    if ( *v15 )
    {
      *(_DWORD *)(v12 + 76) = v40;
      *(_BYTE *)(v12 + 84) = v15[3];
    }
    else
    {
      *(_DWORD *)(v12 + 80) = v40;
      *(_BYTE *)(v12 + 85) = v15[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
