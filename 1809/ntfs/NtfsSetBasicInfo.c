/*
 * XREFs of NtfsSetBasicInfo @ 0x1C0125444
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00D8A38 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0150298 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01503C8 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 *v8; // r14
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // r12d
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r12
  int v26; // ecx
  char v28; // [rsp+50h] [rbp-1A8h]
  char v29; // [rsp+51h] [rbp-1A7h]
  int v30; // [rsp+54h] [rbp-1A4h]
  char v31; // [rsp+58h] [rbp-1A0h]
  unsigned int v32; // [rsp+5Ch] [rbp-19Ch]
  char v33; // [rsp+60h] [rbp-198h]
  _WORD v34[2]; // [rsp+64h] [rbp-194h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-190h]
  int v36; // [rsp+6Ch] [rbp-18Ch]
  unsigned int v37; // [rsp+70h] [rbp-188h]
  int v38; // [rsp+74h] [rbp-184h] BYREF
  __int64 v39; // [rsp+78h] [rbp-180h]
  __int64 v40; // [rsp+80h] [rbp-178h]
  int v41; // [rsp+88h] [rbp-170h]
  __int64 v42; // [rsp+90h] [rbp-168h]
  __int64 v43; // [rsp+98h] [rbp-160h]
  __int64 v44; // [rsp+A0h] [rbp-158h]
  __int128 v45; // [rsp+A8h] [rbp-150h]
  __int128 v46; // [rsp+B8h] [rbp-140h]
  __int128 v47; // [rsp+C8h] [rbp-130h]
  __int64 v48; // [rsp+D8h] [rbp-120h]
  __int128 v49; // [rsp+E0h] [rbp-118h]
  __int128 v50; // [rsp+F0h] [rbp-108h]
  __int128 v51; // [rsp+100h] [rbp-F8h]
  _QWORD v52[14]; // [rsp+110h] [rbp-E8h] BYREF
  _QWORD *v53; // [rsp+180h] [rbp-78h] BYREF
  int v54; // [rsp+188h] [rbp-70h]

  v43 = a2;
  v40 = a1;
  v37 = 0;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  v33 = 0;
  v31 = 0;
  v7 = *(_QWORD *)(a4 + 168);
  v44 = v7;
  v49 = *(_OWORD *)(v7 + 128);
  v45 = v49;
  v50 = *(_OWORD *)(v7 + 144);
  v46 = v50;
  v51 = *(_OWORD *)(v7 + 160);
  v47 = v51;
  v48 = *(_QWORD *)(v7 + 176);
  v8 = *(__int64 **)(a3 + 24);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || v8[3] == -1 )
    v28 = 1;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v8 + 7) >= 0 || (unsigned __int64)(v8[3] + 2) <= 1)
    && (*((int *)v8 + 1) >= 0 || (unsigned __int64)(*v8 + 2) <= 1)
    && (*((int *)v8 + 3) >= 0 || (unsigned __int64)(v8[1] + 2) <= 1)
    && (*((int *)v8 + 5) >= 0 || (unsigned __int64)(v8[2] + 2) <= 1) )
  {
    v39 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateScbFromFileObject(a2, a4, 1);
    v9 = *((_DWORD *)v8 + 8);
    if ( !v9 )
    {
LABEL_20:
      v13 = v8[3];
      if ( v13 )
      {
        if ( v13 == -2 )
        {
          v36 = 32;
        }
        else
        {
          v35 = 32;
          v28 = 1;
          if ( v13 != -1 )
          {
            v20 = v32;
            if ( *(_QWORD *)(v7 + 144) != v13 )
              v20 = 0x8000;
            v32 = v20;
            *(_QWORD *)(v7 + 144) = v13;
            v29 = 1;
            v30 |= 0x80000000;
          }
        }
      }
      v14 = *v8;
      v15 = v39;
      if ( (unsigned __int64)(*v8 + 2) > 2 )
      {
        v21 = v32;
        if ( *(_QWORD *)(v7 + 128) != v14 )
          v21 = 0x8000;
        v32 = v21;
        *(_QWORD *)(v7 + 128) = v14;
        v29 = 1;
        v30 |= 0x40u;
        if ( !v28 )
        {
          *(_QWORD *)(v7 + 144) = v15;
          v30 |= 0x80000000;
          v28 = 1;
        }
      }
      v16 = v8[1];
      if ( v16 )
      {
        if ( v16 == -2 )
        {
          v36 |= 0x40u;
        }
        else
        {
          v35 |= 0x40u;
          if ( v16 != -1 )
          {
            v23 = v32;
            if ( *(_QWORD *)(v7 + 192) != v16 )
              v23 = 0x8000;
            v32 = v23;
            *(_QWORD *)(v7 + 152) = v16;
            *(_QWORD *)(v7 + 192) = v16;
            v29 = 1;
            v30 |= 0x20u;
            if ( !v28 )
            {
              *(_QWORD *)(v7 + 144) = v15;
              v30 |= 0x80000000;
              v28 = 1;
            }
          }
        }
      }
      v17 = v8[2];
      if ( v17 )
      {
        if ( v17 == -2 )
        {
          v36 |= 0x10u;
        }
        else
        {
          v35 |= 0x10u;
          if ( v17 != -1 )
          {
            v19 = v32;
            if ( *(_QWORD *)(v7 + 136) != v17 )
              v19 = 0x8000;
            v32 = v19;
            *(_QWORD *)(v7 + 136) = v17;
            v29 = 1;
            v30 |= 0x10u;
            if ( !v28 )
            {
              *(_QWORD *)(v7 + 144) = v15;
              v30 |= 0x80000000;
            }
          }
        }
      }
      if ( v29 )
      {
        if ( (((unsigned int)v48 ^ *(_DWORD *)(v7 + 176)) & 0x2000) != 0 )
          v32 |= 0x4000u;
        v18 = v40;
        if ( v32 )
          NtfsPostUsnChangeWithOverrideOption(v40, a4, v32, 0, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation(v18, v7, 0LL);
        if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
        {
          NtfsWriteFileSizes(v18, a4, 0LL, 0, 1, 0);
          if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
        NtfsCleanupTransaction(v18, 0, 0);
        NtfsCheckpointCurrentTransaction(v18);
        *(_DWORD *)(v7 + 184) |= v30;
        if ( (v35 & *(_DWORD *)(a5 + 4)) != v35 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v35);
        if ( (*(_DWORD *)(a5 + 4) & v36) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v36);
        if ( v33 )
        {
          v26 = *(_DWORD *)(v43 + 80);
          if ( (v8[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v43 + 80) = v26 | 0x8000;
            *(_DWORD *)(a4 + 496) |= 0x100u;
          }
          else
          {
            *(_DWORD *)(v43 + 80) = v26 & 0xFFFF7FFF;
            *(_DWORD *)(a4 + 496) &= ~0x100u;
          }
        }
        v31 = 1;
        if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
          NtfsUpdateFileDupInfo(v18, v7, (_QWORD *)a5);
      }
      else
      {
        if ( (v35 & *(_DWORD *)(a5 + 4)) != v35 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v35);
        if ( (*(_DWORD *)(a5 + 4) & v36) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v36);
      }
      goto LABEL_86;
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( (v9 & 0x10) == 0 )
      {
LABEL_15:
        if ( NtfsEffectiveMode(a3) )
        {
          v10 = 1716519;
          v11 = -1716648;
        }
        else
        {
          v10 = 5910823;
          v11 = -5910952;
        }
        v41 = v10 & v8[4];
        v12 = v41 | *(_DWORD *)(v7 + 176) & v11;
        *(_DWORD *)(v7 + 176) = v12;
        if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL) + 168LL) )
        {
          v12 |= 6u;
          *(_DWORD *)(v7 + 176) = v12;
        }
        if ( (_DWORD)v48 != v12 )
        {
          v29 = 1;
          v30 = 4;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 989291LL);
          v22 = *(_DWORD *)(a4 + 496) & 0x100;
          if ( (v22 != 0) != (BYTE1(*((_DWORD *)v8 + 8)) & 1) )
          {
            v42 = *(_QWORD *)(v40 + 360);
            v33 = 1;
            if ( v42 )
            {
              v38 = 112;
              memset(v52, 0, sizeof(v52));
              v53 = v52;
              v54 = 112;
              v34[0] = 1;
              LOWORD(v52[0]) = 2;
              HIDWORD(v52[0]) = 8;
              LODWORD(v52[13]) = v22;
              v25 = v40;
              TxfAddFileIdentityToLogRec(
                v40,
                (unsigned int)&v53,
                (unsigned int)v34,
                (unsigned int)&v38,
                (__int64)&v52[10],
                v7);
              HIDWORD(v52[12]) = *(_DWORD *)(a4 + 240);
              TxfAddUnicodeStringToLogRec(
                (unsigned int)&v53,
                (unsigned int)v34,
                (unsigned int)&v38,
                (unsigned int)&v52[12],
                a4 + 248);
              v52[1] = *(_QWORD *)(v7 + 304);
              v52[2] = *(_QWORD *)(v7 + 8);
              TxfTransWriteLogArray(v42, &v53, v34[0], 0LL, v25, 1, 1, 0, 0LL);
            }
          }
          if ( !v28 )
          {
            *(_QWORD *)(v7 + 144) = v39;
            v30 = -2147483644;
            v28 = 1;
          }
          v32 = 0x8000;
        }
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v24 = 989231LL;
        goto LABEL_74;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 176) & 0x10000000) == 0 || (v8[4] & 0x100) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 989238LL;
LABEL_74:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v24);
      }
    }
    v37 = -1073741811;
LABEL_86:
    if ( v29 )
    {
      if ( !v31 )
      {
        *(_OWORD *)(v7 + 128) = v49;
        *(_OWORD *)(v7 + 144) = v50;
        *(_OWORD *)(v7 + 160) = v51;
        *(_QWORD *)(v7 + 176) = v48;
      }
    }
    return v37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 989196LL);
  return 3221225485LL;
}
