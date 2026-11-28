/*
 * XREFs of NtfsSetBasicInfo @ 0x1C0143668
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F6FE8 (NtfsUpdateFileDupInfo.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C010EDC8 (TxfAddUnicodeStringToLogRec.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 *v8; // r14
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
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
  __int64 v22; // r8
  int v23; // eax
  char v25; // [rsp+50h] [rbp-188h]
  char v26; // [rsp+51h] [rbp-187h]
  int v27; // [rsp+54h] [rbp-184h]
  char v28; // [rsp+58h] [rbp-180h]
  unsigned int v29; // [rsp+5Ch] [rbp-17Ch]
  char v30; // [rsp+60h] [rbp-178h]
  _WORD v31[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-170h]
  int v33; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v34; // [rsp+70h] [rbp-168h]
  int v35; // [rsp+74h] [rbp-164h] BYREF
  __int64 v36; // [rsp+78h] [rbp-160h]
  __int64 v37; // [rsp+80h] [rbp-158h]
  __int64 v38; // [rsp+88h] [rbp-150h]
  __int64 v39; // [rsp+90h] [rbp-148h]
  int v40; // [rsp+98h] [rbp-140h]
  __int64 v41; // [rsp+A0h] [rbp-138h]
  __int64 v42; // [rsp+A8h] [rbp-130h]
  __int128 v43; // [rsp+B0h] [rbp-128h]
  __int128 v44; // [rsp+C0h] [rbp-118h]
  __int128 v45; // [rsp+D0h] [rbp-108h]
  __int64 v46; // [rsp+E0h] [rbp-F8h]
  _QWORD v47[14]; // [rsp+F0h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v48[3]; // [rsp+160h] [rbp-78h] BYREF

  v37 = a3;
  v39 = a2;
  v38 = a1;
  v34 = 0;
  v29 = 0;
  v32 = 0;
  v33 = 0;
  v27 = 0;
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v28 = 0;
  v7 = *(_QWORD *)(a4 + 168);
  v42 = v7;
  v43 = *(_OWORD *)(v7 + 128);
  v44 = *(_OWORD *)(v7 + 144);
  v45 = *(_OWORD *)(v7 + 160);
  v46 = *(_QWORD *)(v7 + 176);
  v8 = *(__int64 **)(a3 + 24);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || v8[3] == -1 )
    v25 = 1;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v8 + 7) >= 0 || (unsigned __int64)(v8[3] + 2) <= 1)
    && (*((int *)v8 + 1) >= 0 || (unsigned __int64)(*v8 + 2) <= 1)
    && (*((int *)v8 + 3) >= 0 || (unsigned __int64)(v8[1] + 2) <= 1)
    && (*((int *)v8 + 5) >= 0 || (unsigned __int64)(v8[2] + 2) <= 1) )
  {
    v36 = MEMORY[0xFFFFF78000000014];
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
          v33 = 32;
        }
        else
        {
          v32 = 32;
          v25 = 1;
          if ( v13 != -1 )
          {
            v20 = v29;
            if ( *(_QWORD *)(v7 + 144) != v13 )
              v20 = 0x8000;
            v29 = v20;
            *(_QWORD *)(v7 + 144) = v13;
            v26 = 1;
            v27 |= 0x80000000;
          }
        }
      }
      v14 = *v8;
      v15 = v36;
      if ( (unsigned __int64)(*v8 + 2) > 2 )
      {
        v21 = v29;
        if ( *(_QWORD *)(v7 + 128) != v14 )
          v21 = 0x8000;
        v29 = v21;
        *(_QWORD *)(v7 + 128) = v14;
        v26 = 1;
        v27 |= 0x40u;
        if ( !v25 )
        {
          *(_QWORD *)(v7 + 144) = v15;
          v27 |= 0x80000000;
          v25 = 1;
        }
      }
      v16 = v8[1];
      if ( v16 )
      {
        if ( v16 == -2 )
        {
          v33 |= 0x40u;
        }
        else
        {
          v32 |= 0x40u;
          if ( v16 != -1 )
          {
            v23 = v29;
            if ( *(_QWORD *)(v7 + 192) != v16 )
              v23 = 0x8000;
            v29 = v23;
            *(_QWORD *)(v7 + 152) = v16;
            *(_QWORD *)(v7 + 192) = v16;
            v26 = 1;
            v27 |= 0x20u;
            if ( !v25 )
            {
              *(_QWORD *)(v7 + 144) = v15;
              v27 |= 0x80000000;
              v25 = 1;
            }
          }
        }
      }
      v17 = v8[2];
      if ( v17 )
      {
        if ( v17 == -2 )
        {
          v33 |= 0x10u;
        }
        else
        {
          v32 |= 0x10u;
          if ( v17 != -1 )
          {
            v19 = v29;
            if ( *(_QWORD *)(v7 + 136) != v17 )
              v19 = 0x8000;
            v29 = v19;
            *(_QWORD *)(v7 + 136) = v17;
            v26 = 1;
            v27 |= 0x10u;
            if ( !v25 )
            {
              *(_QWORD *)(v7 + 144) = v15;
              v27 |= 0x80000000;
            }
          }
        }
      }
      if ( v26 )
      {
        if ( (((unsigned int)v46 ^ *(_DWORD *)(v7 + 176)) & 0x2000) != 0 )
          v29 |= 0x4000u;
        v18 = v38;
        if ( v29 )
          NtfsPostUsnChangeWithOverrideOption(v38, a4, v29, 0, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation(v18, v7, 0LL);
        if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
        {
          NtfsWriteFileSizes(v18, a4, 0LL, 0, 1, 0);
          if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
        NtfsCleanupTransaction(v18, 0, 0);
        NtfsCheckpointCurrentTransaction(v18);
        *(_DWORD *)(v7 + 184) |= v27;
        if ( (v32 & *(_DWORD *)(a5 + 4)) != v32 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v32);
        if ( (*(_DWORD *)(a5 + 4) & v33) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v33);
        if ( v30 )
        {
          if ( (v8[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v39 + 80) |= 0x8000u;
            *(_DWORD *)(a4 + 496) |= 0x100u;
          }
          else
          {
            *(_DWORD *)(v39 + 80) &= ~0x8000u;
            *(_DWORD *)(a4 + 496) &= ~0x100u;
          }
        }
        v28 = 1;
        if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
          NtfsUpdateFileDupInfo(v18, v7, (_QWORD *)a5);
      }
      else
      {
        if ( (v32 & *(_DWORD *)(a5 + 4)) != v32 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v32);
        if ( (*(_DWORD *)(a5 + 4) & v33) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v33);
      }
      goto LABEL_86;
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( (v9 & 0x10) == 0 )
      {
LABEL_15:
        if ( NtfsEffectiveMode(v37) )
        {
          v10 = 1716519;
          v11 = -1716648;
        }
        else
        {
          v10 = 5910823;
          v11 = -5910952;
        }
        v40 = v10 & v8[4];
        v12 = v40 | v11 & *(_DWORD *)(v7 + 176);
        *(_DWORD *)(v7 + 176) = v12;
        if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL) + 168LL) )
        {
          v12 |= 6u;
          *(_DWORD *)(v7 + 176) = v12;
        }
        if ( (_DWORD)v46 != v12 )
        {
          v26 = 1;
          v27 = 4;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 989494LL);
          LODWORD(v37) = *(_DWORD *)(a4 + 496) & 0x100;
          if ( ((_DWORD)v37 != 0) != (BYTE1(*((_DWORD *)v8 + 8)) & 1) )
          {
            v41 = *(_QWORD *)(a1 + 392);
            v30 = 1;
            if ( v41 )
            {
              v35 = 112;
              memset(v47, 0, sizeof(v47));
              v48[0].Buffer = v47;
              v48[0].ByteLength = 112;
              v31[0] = 1;
              LOWORD(v47[0]) = 2;
              HIDWORD(v47[0]) = 8;
              LODWORD(v47[13]) = v37;
              TxfAddFileIdentityToLogRec(a1, (int)v48, (int)v31, (int)&v35, (__int64)&v47[10], (_QWORD *)v7);
              HIDWORD(v47[12]) = *(_DWORD *)(a4 + 240);
              TxfAddUnicodeStringToLogRec((__int64)v48, v31, &v35, &v47[12], (unsigned __int16 *)(a4 + 248));
              v47[1] = *(_QWORD *)(v7 + 304);
              v47[2] = *(_QWORD *)(v7 + 8);
              TxfTransWriteLogArray(v41, v48, v31[0], 0, a1, 1, 1, 0, 0LL);
            }
          }
          if ( !v25 )
          {
            *(_QWORD *)(v7 + 144) = v36;
            v27 = -2147483644;
            v25 = 1;
          }
          v29 = 0x8000;
        }
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v22 = 989434LL;
        goto LABEL_70;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 176) & 0x10000000) == 0 || (v8[4] & 0x100) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 989441LL;
LABEL_70:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
      }
    }
    v34 = -1073741811;
LABEL_86:
    if ( v26 )
    {
      if ( !v28 )
      {
        *(_OWORD *)(v7 + 128) = v43;
        *(_OWORD *)(v7 + 144) = v44;
        *(_OWORD *)(v7 + 160) = v45;
        *(_QWORD *)(v7 + 176) = v46;
      }
    }
    return v34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 989399LL);
  return 3221225485LL;
}
