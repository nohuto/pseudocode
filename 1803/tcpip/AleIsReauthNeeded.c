/*
 * XREFs of AleIsReauthNeeded @ 0x1C0020D10
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0135904 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(
        unsigned __int16 *SpinLock,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        _BYTE *a7)
{
  int v9; // r14d
  int v11; // ebp
  __int64 v12; // r13
  __int64 v13; // r8
  bool v14; // al
  int v15; // ecx
  int v16; // edi
  PKSPIN_LOCK v17; // rbp
  int v18; // esi
  __int64 v19; // rax
  int v20; // r15d
  __int64 v21; // r12
  char v22; // al
  _BYTE *v23; // r13
  unsigned __int16 v24; // ax
  bool v25; // r12
  bool v26; // zf
  unsigned __int16 v27; // ax
  bool v28; // r15
  unsigned __int16 v29; // ax
  bool v30; // bp
  unsigned __int16 v31; // ax
  bool v32; // al
  int v33; // ecx
  int v34; // edi
  int v35; // edi
  int v36; // ecx
  int v37; // edi
  int v38; // edi
  char v40; // r12
  int v41; // eax
  int v42; // ecx
  char v43; // al
  _QWORD *v44; // rax
  int v45; // [rsp+20h] [rbp-68h] BYREF
  bool v46; // [rsp+24h] [rbp-64h]
  bool v47; // [rsp+25h] [rbp-63h]
  bool v48; // [rsp+26h] [rbp-62h]
  int v49; // [rsp+28h] [rbp-60h] BYREF
  int v50; // [rsp+2Ch] [rbp-5Ch] BYREF
  int v51; // [rsp+30h] [rbp-58h] BYREF
  int v52; // [rsp+34h] [rbp-54h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  v9 = 0;
  v11 = 0;
  v12 = a3;
  KfdGetLayerCacheEpoch(SpinLock[200], &v45);
  v14 = *((_DWORD *)SpinLock + 94) != v45;
  v15 = *((_DWORD *)SpinLock + 9);
  if ( (v15 & 0x80000) != 0 )
  {
    v11 = 512;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
    v15 = *((_DWORD *)SpinLock + 9);
  }
  v16 = v11 | 1;
  if ( !v14 )
    v16 = v11;
  v17 = (PKSPIN_LOCK)(SpinLock + 136);
  LOBYTE(v13) = (SpinLock[148] & 1) != 0 && a2 != *((_DWORD *)SpinLock + 75);
  if ( (v15 & 0x8000) != 0 && a2 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock + 136, a2, v13) )
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFF7FFF);
  if ( (_BYTE)v13 )
    v16 |= 8u;
  v18 = 2048;
  if ( (*((_DWORD *)SpinLock + 8) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 9) & 0x800) != 0 )
  {
    v16 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFF7FF);
  }
  if ( v12 )
  {
    v19 = *(_QWORD *)(v12 + 56);
    v20 = 1;
  }
  else
  {
    v19 = *(_QWORD *)(a4 + 32);
    v20 = 0;
  }
  v21 = *(_QWORD *)(v19 + 16);
  if ( (SpinLock[148] & 1) == 0 )
    goto LABEL_51;
  if ( *((_DWORD *)SpinLock + 76) == v45
    && *v17 == v21
    && (v20 != 1 ? (v22 = *((_BYTE *)SpinLock + 289)) : (v22 = *((_BYTE *)SpinLock + 288)), v22) )
  {
    v23 = a7;
    *a7 = v22;
    if ( *((_DWORD *)SpinLock + 76) == v45 )
      goto LABEL_22;
  }
  else
  {
    v23 = a7;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( *((_DWORD *)SpinLock + 76) != v45 )
    goto LABEL_48;
  if ( *v17 == v21 )
  {
LABEL_56:
    v40 = 0;
    if ( v20 == 1 )
      v43 = *((_BYTE *)SpinLock + 288);
    else
      v43 = *((_BYTE *)SpinLock + 289);
    if ( v43 )
    {
      *v23 = v43;
      v40 = 1;
    }
    goto LABEL_49;
  }
  v44 = (_QWORD *)*((_QWORD *)SpinLock + 35);
  if ( v44 )
  {
    while ( *(v44 - 1) != v21 )
    {
      v44 = (_QWORD *)*v44;
      if ( !v44 )
        goto LABEL_48;
    }
    goto LABEL_56;
  }
LABEL_48:
  v40 = 0;
LABEL_49:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v40 )
    goto LABEL_22;
  v12 = a3;
LABEL_51:
  v41 = 2;
  if ( !v12 )
    v41 = 4;
  v16 |= v41;
LABEL_22:
  v24 = 82;
  if ( SpinLock[20] != 2 )
    v24 = 86;
  KfdGetLayerUniFilterEpoch(v24, &v49);
  v25 = *((_DWORD *)SpinLock + 96) != v49;
  v26 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 96) = v49;
  v27 = 83;
  if ( !v26 )
    v27 = 87;
  KfdGetLayerUniFilterEpoch(v27, &v50);
  v28 = *((_DWORD *)SpinLock + 97) != v50;
  v26 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 97) = v50;
  v29 = 84;
  v46 = v28;
  if ( !v26 )
    v29 = 88;
  KfdGetLayerUniFilterEpoch(v29, &v51);
  v30 = *((_DWORD *)SpinLock + 98) != v51;
  v26 = SpinLock[20] == 2;
  *((_DWORD *)SpinLock + 98) = v51;
  v31 = 85;
  v47 = v30;
  if ( !v26 )
    v31 = 89;
  KfdGetLayerUniFilterEpoch(v31, &v52);
  v32 = *((_DWORD *)SpinLock + 99) != v52;
  v48 = v32;
  *((_DWORD *)SpinLock + 99) = v52;
  if ( v25 )
    v33 = 1024;
  else
    v33 = 0;
  v34 = v33 | v16;
  if ( !v28 )
    v18 = 0;
  v35 = v18 | v34;
  if ( v30 )
    v36 = 4096;
  else
    v36 = 0;
  v37 = v36 | v35;
  if ( v32 )
    v9 = 0x2000;
  v38 = v9 | v37;
  if ( (*((_DWORD *)SpinLock + 9) & 0x800000) != 0 )
  {
    v38 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFF7FFFFF);
  }
  if ( !v38 )
    return 0;
  v42 = v45;
  *a5 = v38;
  *a6 = v42;
  return 1;
}
