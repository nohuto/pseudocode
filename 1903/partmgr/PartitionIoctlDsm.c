/*
 * XREFs of PartitionIoctlDsm @ 0x1C001C8A8
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00029A0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 *     PmEnumerateOverlaps @ 0x1C0004654 (PmEnumerateOverlaps.c)
 *     memmove @ 0x1C000B140 (memmove.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r13
  unsigned int v5; // r9d
  _DWORD *v6; // rdi
  int v7; // r8d
  int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // r15d
  unsigned __int64 *v11; // rsi
  int v12; // ebx
  unsigned __int64 v13; // rax
  int v14; // ecx
  int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // r12d
  _DWORD *PoolWithTag; // rax
  _DWORD *v20; // rsi
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned __int64 *v23; // rbx
  unsigned __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // r9d
  bool v33; // cc
  unsigned __int64 v34; // rax
  _DWORD v35[8]; // [rsp+30h] [rbp-48h] BYREF
  char *v36; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  if ( v5 < 0x1C )
    goto LABEL_42;
  v6 = *(_DWORD **)(a2 + 24);
  v7 = v6[4];
  if ( v7 )
  {
    v30 = v6[3];
    if ( v30 < 0x1C || v5 < v7 + v30 )
      goto LABEL_42;
  }
  if ( (v8 = v6[6]) != 0
    && ((v6[2] & 1) != 0
     || (v9 = v6[5]) == 0
     || (v8 & 0xF) != 0
     || v9 < 0x1C
     || v5 < v9 + v8
     || (((_BYTE)v6 + (_BYTE)v9) & 7) != 0)
    || v7 && v8 && ((v31 = v6[3], v32 = v6[5], v31 >= v32) ? (v33 = v32 + v8 <= v31) : (v33 = v31 + v7 <= v32), !v33) )
  {
LABEL_42:
    v12 = -1073741811;
LABEL_46:
    *(_DWORD *)(a2 + 48) = v12;
    IofCompleteRequest((PIRP)a2, 0);
    return (unsigned int)v12;
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v6[2] & 1) != 0 )
  {
    v13 = PartitionLength(v2, 1);
    v12 = PmEnumerateOverlaps(
            (_QWORD **)(v2 + 312),
            0LL,
            v13,
            (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
            (__int64)v35);
    if ( v12 < 0 )
    {
LABEL_45:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
      goto LABEL_46;
    }
  }
  else
  {
    v10 = v6[6];
    v11 = (unsigned __int64 *)((char *)v6 + (unsigned int)v6[5]);
    while ( v10 >= 0x10 )
    {
      v12 = PmEnumerateOverlaps(
              (_QWORD **)(v2 + 312),
              *v11,
              v11[1],
              (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
              (__int64)v35);
      if ( v12 < 0 )
        goto LABEL_45;
      v10 -= 16;
      v11 += 2;
    }
  }
  if ( !v35[4] )
  {
    v12 = -1073741811;
    goto LABEL_45;
  }
  v14 = v6[4];
  if ( v14 )
    v15 = v14 + v6[3];
  else
    v15 = 28;
  v16 = *(_DWORD *)(v4 + 8);
  v17 = (v15 + 7) & 0xFFFFFFF8;
  if ( v17 + 16 * v35[4] >= v16 )
    v16 = v17 + 16 * v35[4];
  v18 = v16;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v16, 0x42496D50u);
  v20 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v12 = -1073741670;
    goto LABEL_45;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v6[1];
  PoolWithTag[2] = v6[2] & 0xFFFFFFFE;
  v21 = (unsigned int)v6[3];
  PoolWithTag[3] = v21;
  PoolWithTag[4] = v6[4];
  PoolWithTag[5] = v17;
  PoolWithTag[6] = 16 * v35[4];
  if ( v6[4] )
  {
    memmove((char *)PoolWithTag + v21, (char *)v6 + (unsigned int)v6[3], (unsigned int)v6[4]);
    v17 = v20[5];
  }
  v36 = (char *)v20 + v17;
  if ( (v6[2] & 1) != 0 )
  {
    v34 = PartitionLength(v2, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v2 + 312),
      0LL,
      v34,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v36);
  }
  else
  {
    v22 = v6[6];
    v23 = (unsigned __int64 *)((char *)v6 + (unsigned int)v6[5]);
    if ( v22 >= 0x10 )
    {
      v24 = (unsigned __int64)v22 >> 4;
      do
      {
        PmEnumerateOverlaps(
          (_QWORD **)(v2 + 312),
          *v23,
          v23[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v36);
        v23 += 2;
        --v24;
      }
      while ( v24 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  v25 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v25 - 72) = *(_OWORD *)v25;
  *(_OWORD *)(v25 - 56) = *(_OWORD *)(v25 + 16);
  *(_OWORD *)(v25 - 40) = *(_OWORD *)(v25 + 32);
  *(_QWORD *)(v25 - 24) = *(_QWORD *)(v25 + 48);
  *(_BYTE *)(v25 - 69) = 0;
  v26 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v26 - 70) |= 0x12u;
  *(_DWORD *)(v26 - 56) = v18;
  v27 = *(_QWORD *)(a2 + 24);
  v28 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v20;
  *(_QWORD *)(v28 - 8) = v27;
  *(_QWORD *)(v28 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v28 - 69) = -32;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2);
}
