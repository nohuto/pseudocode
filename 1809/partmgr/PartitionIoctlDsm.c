/*
 * XREFs of PartitionIoctlDsm @ 0x1C001C76C
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0002950 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C30 (PartitionLength.c)
 *     RtlULongAdd @ 0x1C00044F8 (RtlULongAdd.c)
 *     PmEnumerateOverlaps @ 0x1C0004520 (PmEnumerateOverlaps.c)
 *     QuadAlignOffset @ 0x1C000AF44 (QuadAlignOffset.c)
 *     memmove @ 0x1C000B600 (memmove.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  ULONG v3; // esi
  __int64 v5; // rax
  ULONG v6; // r12d
  unsigned int v7; // r11d
  int v8; // ebx
  _DWORD *v9; // rdi
  ULONG v10; // r15d
  unsigned int v11; // ecx
  ULONG v12; // r11d
  ULONG v13; // r10d
  unsigned int v14; // r9d
  ULONG v15; // r11d
  ULONG v16; // ecx
  ULONG v17; // eax
  unsigned __int64 v19; // rax
  unsigned int v21; // r15d
  unsigned __int64 *v22; // rsi
  _QWORD **v23; // rax
  ULONG v24; // ecx
  int v25; // r10d
  ULONG v26; // esi
  ULONG v27; // r12d
  _DWORD *PoolWithTag; // rax
  _DWORD *v29; // rbx
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned __int64 v32; // rax
  unsigned int v33; // eax
  unsigned __int64 *v34; // rsi
  unsigned __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // [rsp+30h] [rbp-38h]
  _DWORD v41[12]; // [rsp+38h] [rbp-30h] BYREF
  ULONG pulResult; // [rsp+B0h] [rbp+48h] BYREF
  ULONG v43; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v44; // [rsp+C0h] [rbp+58h] BYREF
  char *v45; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v43 = 0;
  memset(v41, 0, 0x20uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v45 = 0LL;
  v44 = 0;
  v40 = v5;
  v7 = *(_DWORD *)(v5 + 16);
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
    v6 = pulResult;
    if ( v12 < pulResult )
      goto LABEL_2;
  }
  v13 = v9[6];
  if ( v13 )
  {
    if ( (v9[2] & 1) != 0 )
      goto LABEL_2;
    v8 = RtlULongAdd(v9[5], v13, &v43);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( !v14 )
      goto LABEL_2;
    if ( (v13 & 0xF) != 0 )
      goto LABEL_2;
    if ( v14 < 0x1C )
      goto LABEL_2;
    v3 = v43;
    if ( v15 < v43 || (((_BYTE)v9 + (_BYTE)v14) & 7) != 0 )
      goto LABEL_2;
  }
  if ( v10 && v13 )
  {
    v16 = v9[3];
    v17 = v9[5];
    if ( !(v16 >= v17 ? v3 <= v16 : v6 <= v17) )
    {
LABEL_2:
      v8 = -1073741811;
LABEL_23:
      *(_DWORD *)(a2 + 48) = v8;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v8;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 64LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v19 = PartitionLength(v2, 1);
    v8 = PmEnumerateOverlaps(
           (_QWORD **)(v2 + 256),
           0LL,
           v19,
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)v41);
    if ( v8 < 0 )
    {
LABEL_22:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 64LL), 0);
      goto LABEL_23;
    }
  }
  else
  {
    v21 = v9[6];
    v22 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v21 >= 0x10 )
    {
      v23 = (_QWORD **)(v2 + 256);
      do
      {
        v8 = PmEnumerateOverlaps(
               v23,
               *v22,
               v22[1],
               (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
               (__int64)v41);
        if ( v8 < 0 )
          goto LABEL_22;
        v21 -= 16;
        v23 = (_QWORD **)(v2 + 256);
        v22 += 2;
      }
      while ( v21 >= 0x10 );
    }
  }
  if ( !v41[4] )
  {
    v8 = -1073741811;
    goto LABEL_22;
  }
  v24 = 28;
  if ( v9[4] )
    v24 = v6;
  pulResult = v24;
  v8 = QuadAlignOffset(v24, &pulResult);
  if ( v8 < 0 )
    goto LABEL_22;
  v26 = pulResult;
  v8 = RtlULongAdd(pulResult, 16 * v25, &v44);
  if ( v8 < 0 )
    goto LABEL_22;
  v27 = v44;
  if ( v44 < *(_DWORD *)(v40 + 8) )
    v27 = *(_DWORD *)(v40 + 8);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v27, 0x42496D50u);
  v29 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_22;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v9[1];
  PoolWithTag[2] = v9[2] & 0xFFFFFFFE;
  v30 = (unsigned int)v9[3];
  PoolWithTag[3] = v30;
  PoolWithTag[4] = v9[4];
  PoolWithTag[5] = v26;
  PoolWithTag[6] = 16 * v41[4];
  v31 = v9[4];
  if ( v31 )
    memmove((char *)v29 + v30, (char *)v9 + (unsigned int)v9[3], v31);
  v45 = (char *)v29 + (unsigned int)v29[5];
  if ( (v9[2] & 1) != 0 )
  {
    v32 = PartitionLength(v2, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v2 + 256),
      0LL,
      v32,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v45);
  }
  else
  {
    v33 = v9[6];
    v34 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v33 >= 0x10 )
    {
      v35 = (unsigned __int64)v33 >> 4;
      do
      {
        PmEnumerateOverlaps(
          (_QWORD **)(v2 + 256),
          *v34,
          v34[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v45);
        v34 += 2;
        --v35;
      }
      while ( v35 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 64LL), 0);
  v36 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v36 - 72) = *(_OWORD *)v36;
  *(_OWORD *)(v36 - 56) = *(_OWORD *)(v36 + 16);
  *(_OWORD *)(v36 - 40) = *(_OWORD *)(v36 + 32);
  *(_QWORD *)(v36 - 24) = *(_QWORD *)(v36 + 48);
  *(_BYTE *)(v36 - 69) = 0;
  v37 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v37 - 70) |= 0x12u;
  *(_DWORD *)(v37 - 56) = v27;
  v38 = *(_QWORD *)(a2 + 24);
  v39 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v29;
  *(_QWORD *)(v39 - 8) = v38;
  *(_QWORD *)(v39 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v39 - 69) = -32;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
}
