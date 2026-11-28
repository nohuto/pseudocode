/*
 * XREFs of PartitionIoctlDsm @ 0x1C001D4AC
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001100 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C00013B8 (PartitionLength.c)
 *     RtlULongAdd @ 0x1C0002D98 (RtlULongAdd.c)
 *     PmEnumerateOverlaps @ 0x1C0002DB8 (PmEnumerateOverlaps.c)
 *     memmove @ 0x1C000BB40 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG v3; // r10d
  ULONG v4; // r12d
  __int64 v5; // r14
  ULONG v7; // esi
  int v8; // ebx
  _DWORD *v9; // rdi
  ULONG v10; // r15d
  unsigned int v11; // ecx
  ULONG v12; // r11d
  unsigned int v13; // r9d
  ULONG v14; // ecx
  ULONG v15; // eax
  unsigned __int64 v17; // rax
  unsigned int v19; // r15d
  unsigned __int64 *v20; // rsi
  _QWORD **v21; // rax
  int v22; // r15d
  ULONG v23; // r15d
  ULONG v24; // r12d
  _DWORD *PoolWithTag; // rax
  _DWORD *v26; // rsi
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned __int64 v29; // rax
  unsigned int v30; // eax
  unsigned __int64 *v31; // rbx
  unsigned __int64 v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // [rsp+30h] [rbp-38h]
  __int128 v38; // [rsp+38h] [rbp-30h] BYREF
  __int128 v39; // [rsp+48h] [rbp-20h]
  ULONG pulResult; // [rsp+B0h] [rbp+48h] BYREF
  ULONG v41; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v42; // [rsp+C0h] [rbp+58h] BYREF
  char *v43; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v43 = 0LL;
  v42 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v38 = 0LL;
  v41 = 0;
  v39 = 0LL;
  v7 = *(_DWORD *)(v2 + 16);
  v37 = v2;
  pulResult = 0;
  if ( v7 < 0x1C )
    goto LABEL_2;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = v9[4];
  if ( v10 )
  {
    v8 = RtlULongAdd(v9[3], v10, &pulResult);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( v11 < 0x1C )
      goto LABEL_2;
    v4 = pulResult;
    if ( v7 < pulResult )
      goto LABEL_2;
  }
  v12 = v9[6];
  if ( v12 )
  {
    if ( (v9[2] & 1) != 0 )
      goto LABEL_2;
    v8 = RtlULongAdd(v9[5], v12, &v41);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( !v13 )
      goto LABEL_2;
    if ( (v12 & 0xF) != 0 )
      goto LABEL_2;
    if ( v13 < 0x1C )
      goto LABEL_2;
    v3 = v41;
    if ( v7 < v41 || (((_BYTE)v9 + (_BYTE)v13) & 7) != 0 )
      goto LABEL_2;
  }
  if ( v10 && v12 )
  {
    v14 = v9[3];
    v15 = v9[5];
    if ( !(v14 >= v15 ? v3 <= v14 : v4 <= v15) )
    {
LABEL_2:
      v8 = -1073741811;
LABEL_23:
      *(_DWORD *)(a2 + 48) = v8;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v8;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v17 = PartitionLength(v5, 1);
    v8 = PmEnumerateOverlaps(
           (_QWORD **)(v5 + 312),
           0LL,
           v17,
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v38);
    if ( v8 < 0 )
    {
LABEL_22:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
      goto LABEL_23;
    }
  }
  else
  {
    v19 = v9[6];
    v20 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v19 >= 0x10 )
    {
      v21 = (_QWORD **)(v5 + 312);
      do
      {
        v8 = PmEnumerateOverlaps(
               v21,
               *v20,
               v20[1],
               (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
               (__int64)&v38);
        if ( v8 < 0 )
          goto LABEL_22;
        v19 -= 16;
        v21 = (_QWORD **)(v5 + 312);
        v20 += 2;
      }
      while ( v19 >= 0x10 );
    }
  }
  if ( !(_DWORD)v39 )
  {
    v8 = -1073741811;
    goto LABEL_22;
  }
  v22 = 28;
  if ( v9[4] )
    v22 = v4;
  v23 = (v22 + 7) & 0xFFFFFFF8;
  v8 = RtlULongAdd(v23, 16 * v39, &v42);
  if ( v8 < 0 )
    goto LABEL_22;
  v24 = v42;
  if ( v42 < *(_DWORD *)(v37 + 8) )
    v24 = *(_DWORD *)(v37 + 8);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v24, 0x42496D50u);
  v26 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_22;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v9[1];
  PoolWithTag[2] = v9[2] & 0xFFFFFFFE;
  v27 = (unsigned int)v9[3];
  PoolWithTag[3] = v27;
  PoolWithTag[4] = v9[4];
  PoolWithTag[5] = v23;
  PoolWithTag[6] = 16 * v39;
  v28 = v9[4];
  if ( v28 )
  {
    memmove((char *)v26 + v27, (char *)v9 + (unsigned int)v9[3], v28);
    v23 = v26[5];
  }
  v43 = (char *)v26 + v23;
  if ( (v9[2] & 1) != 0 )
  {
    v29 = PartitionLength(v5, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v5 + 312),
      0LL,
      v29,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v43);
  }
  else
  {
    v30 = v9[6];
    v31 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v30 >= 0x10 )
    {
      v32 = (unsigned __int64)v30 >> 4;
      do
      {
        PmEnumerateOverlaps(
          (_QWORD **)(v5 + 312),
          *v31,
          v31[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v43);
        v31 += 2;
        --v32;
      }
      while ( v32 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
  v33 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v33 - 72) = *(_OWORD *)v33;
  *(_OWORD *)(v33 - 56) = *(_OWORD *)(v33 + 16);
  *(_OWORD *)(v33 - 40) = *(_OWORD *)(v33 + 32);
  *(_QWORD *)(v33 - 24) = *(_QWORD *)(v33 + 48);
  *(_BYTE *)(v33 - 69) = 0;
  v34 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v34 - 70) |= 0x12u;
  *(_DWORD *)(v34 - 56) = v24;
  v35 = *(_QWORD *)(a2 + 24);
  v36 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v26;
  *(_QWORD *)(v36 - 8) = v35;
  *(_QWORD *)(v36 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v36 - 69) = -32;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 16), (PIRP)a2);
}
