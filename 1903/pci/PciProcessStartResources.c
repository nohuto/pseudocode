/*
 * XREFs of PciProcessStartResources @ 0x1C004C900
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciAssignSlotResources @ 0x1C005FC10 (PciAssignSlotResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciGetInterruptConnectionData @ 0x1C004CDEC (PciGetInterruptConnectionData.c)
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  __int64 v7; // r14
  _DWORD *v8; // r12
  __int64 v9; // rdx
  char *v10; // r8
  _DWORD *v11; // rbx
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rdx
  char v16; // al
  unsigned int v17; // r14d
  int InterruptConnectionData; // eax
  __int16 v20; // cx
  __int64 v21; // rdx
  _WORD *v22; // rcx
  __int64 v23; // rcx
  ULONGLONG v24; // rcx
  CCHAR MostSignificantBit; // al
  __int64 v26; // rax
  unsigned int v27; // r12d
  __int64 v28; // rax
  unsigned int v29; // eax
  PVOID PoolWithTag; // rax
  void *v31; // rcx
  unsigned int v32; // eax
  PVOID v33; // rax
  PVOID v34; // r13
  __int64 v35; // rcx
  void *v36; // rcx
  PVOID P; // [rsp+28h] [rbp-90h] BYREF
  __int64 v38; // [rsp+30h] [rbp-88h]
  _QWORD *v39; // [rsp+38h] [rbp-80h]
  __int64 v40; // [rsp+40h] [rbp-78h]
  _DWORD *v41; // [rsp+48h] [rbp-70h]
  size_t Size; // [rsp+50h] [rbp-68h]
  __int64 v43; // [rsp+58h] [rbp-60h] BYREF
  int v44; // [rsp+60h] [rbp-58h]

  v5 = a5;
  v40 = a3;
  v7 = a1;
  v38 = a1;
  v39 = a5;
  v41 = a4;
  v8 = a4;
  memset(a4, 0, 0x104uLL);
  if ( !a2 )
    return 0LL;
  memset(a5, 0, 0x68uLL);
  if ( *a2 != 1 )
    return 3221225485LL;
  v9 = (unsigned int)a2[4];
  v10 = 0LL;
  v11 = a2 + 5;
  v12 = 0LL;
  v13 = (unsigned __int64)(a2 + 5);
  P = 0LL;
  v14 = 0LL;
  if ( a2 + 5 >= &a2[5 * v9 + 5] )
    goto LABEL_7;
  while ( *(_BYTE *)v13 != 2 )
  {
LABEL_5:
    v9 = (unsigned int)a2[4];
    v13 += 20LL;
    if ( v13 >= (unsigned __int64)&a2[5 * v9 + 5] )
    {
      v8 = v41;
LABEL_7:
      if ( v11 >= &a2[5 * (unsigned int)v9 + 5] )
      {
LABEL_14:
        v17 = 0;
        goto LABEL_15;
      }
      v15 = v40 - (_QWORD)a2;
      v40 -= (__int64)a2;
      while ( 1 )
      {
        v16 = *(_BYTE *)v11;
        if ( *(_BYTE *)v11 == 3 )
        {
          if ( *(_QWORD *)(v11 + 1) == 655360LL && v11[3] == 0x20000 )
            goto LABEL_13;
        }
        else if ( v16 == 1 )
        {
          v26 = *(_QWORD *)(v11 + 1);
          if ( v26 == 944 && v11[3] == 12 || v26 == 960 && v11[3] == 32 )
            goto LABEL_13;
        }
        else if ( v16 != 7 && v16 )
        {
          goto LABEL_13;
        }
        if ( (unsigned int)v12 < 0xD )
        {
          v22 = (_WORD *)(32LL * (unsigned int)v12 + v7 + 476);
          while ( !*((_BYTE *)v22 - 3) || (*v22 & 0x1000) != 0 )
          {
            v12 = (unsigned int)(v12 + 1);
            v22 += 16;
            if ( (unsigned int)v12 >= 0xD )
              goto LABEL_13;
          }
          v23 = 5 * v12;
          *(_OWORD *)&v8[v23] = *(_OWORD *)v11;
          v8[v23 + 4] = v11[4];
          if ( !v11[3] )
            LOBYTE(v8[5 * v12]) = 0;
          if ( *(_DWORD *)v5 == 3 && *((unsigned __int8 *)v5 + 8) == (_DWORD)v12 )
          {
            v27 = 16 * *(_DWORD *)(v7 + 1028);
            v28 = MmMapIoSpaceEx(*(_QWORD *)((char *)v11 + v15 + 4) + *((unsigned int *)v5 + 3), v27, 516LL);
            v5[2] = v28;
            if ( !v28 )
              goto LABEL_66;
            v8 = v41;
            v15 = v40;
          }
          v12 = (unsigned int)(v12 + 1);
        }
LABEL_13:
        v11 += 5;
        if ( v11 >= &a2[5 * a2[4] + 5] )
          goto LABEL_14;
      }
    }
  }
  if ( !v10 )
  {
    InterruptConnectionData = PciGetInterruptConnectionData(v7, &P);
    v10 = (char *)P;
    v17 = InterruptConnectionData;
    if ( InterruptConnectionData < 0 )
      goto LABEL_73;
    v7 = v38;
  }
  v20 = *(_WORD *)(v13 + 2);
  v43 = 0LL;
  v44 = 0;
  if ( (v20 & 2) == 0 )
  {
    *(_DWORD *)v5 = 1;
    v29 = *(_DWORD *)(v13 + 8);
    if ( v29 > 0xFF )
      *(_BYTE *)(v7 + 892) = 0;
    else
      *(_BYTE *)(v7 + 892) = v29;
LABEL_33:
    v10 = (char *)P;
    v14 = (unsigned int)(v14 + 1);
    goto LABEL_5;
  }
  if ( *(_DWORD *)v10 < (unsigned int)(v14 + 1) )
  {
    v17 = -1073741303;
    v27 = 0;
    goto LABEL_67;
  }
  if ( *(_DWORD *)&v10[88 * (unsigned int)v14 + 8] != 3 )
    goto LABEL_72;
  if ( (v20 & 4) != 0 )
    *((_BYTE *)v5 + 5) = 1;
  v21 = v38;
  if ( *(_DWORD *)(v38 + 1024) == 2 )
  {
    *(_DWORD *)v5 = 2;
    v24 = *(unsigned __int8 *)(v13 + 6);
    *((_OWORD *)v5 + 1) = *(_OWORD *)(v10 + 8);
    *((_OWORD *)v5 + 2) = *(_OWORD *)(v10 + 24);
    *((_OWORD *)v5 + 3) = *(_OWORD *)(v10 + 40);
    *((_OWORD *)v5 + 4) = *(_OWORD *)(v10 + 56);
    *((_OWORD *)v5 + 5) = *(_OWORD *)(v10 + 72);
    v5[12] = *((_QWORD *)v10 + 11);
    MostSignificantBit = RtlFindMostSignificantBit(v24);
    v7 = v38;
    v14 = (unsigned int)(v14 + 1);
    v10 = (char *)P;
    *((_BYTE *)v5 + 8) = MostSignificantBit;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v38 + 1024) != 3 )
  {
LABEL_72:
    v17 = -1073741811;
LABEL_73:
    v27 = 0;
    goto LABEL_67;
  }
  if ( (unsigned int)v14 >= *(_DWORD *)v10 )
  {
    v17 = -1073741303;
    v27 = 0;
    goto LABEL_67;
  }
  *(_DWORD *)v5 = 3;
  if ( (_DWORD)v14 )
  {
LABEL_31:
    *((_DWORD *)v5 + 6) = v14 + 1;
    v7 = v38;
    if ( (unsigned int)v14 < *(_DWORD *)(v38 + 1028) )
      *(_DWORD *)(v5[4] + 4 * v14) = v14;
    goto LABEL_33;
  }
  PoolWithTag = (PVOID)v5[4];
  if ( !PoolWithTag )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 4LL * *(unsigned int *)(v21 + 1028), 0x42696350u);
    if ( !PoolWithTag )
    {
      v27 = 0;
      goto LABEL_66;
    }
    v21 = v38;
    v5[4] = PoolWithTag;
  }
  memset(PoolWithTag, 0, 4LL * *(unsigned int *)(v21 + 1028));
  v31 = (void *)v5[5];
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 0x42696350u);
    v5[5] = 0LL;
  }
  v32 = 88 * *(_DWORD *)P + 8;
  Size = v32;
  v33 = ExAllocatePoolWithTag(NonPagedPoolNx, v32, 0x42696350u);
  v34 = v33;
  if ( v33 )
  {
    memmove(v33, P, Size);
    v35 = v38;
    v39[5] = v34;
    PciReadDeviceConfig(v35, &v43, *(unsigned __int8 *)(v35 + 57), 0xCu);
    v5 = v39;
    *((_DWORD *)v39 + 3) = HIDWORD(v43) & 0xFFFFFFF8;
    *((_BYTE *)v5 + 8) = BYTE4(v43) & 7;
    goto LABEL_31;
  }
  v5 = v39;
  v27 = 0;
LABEL_66:
  v10 = (char *)P;
  v17 = -1073741670;
LABEL_67:
  if ( *(_DWORD *)v5 == 3 )
  {
    v36 = (void *)v5[2];
    if ( v36 )
    {
      MmUnmapIoSpace(v36, v27);
LABEL_15:
      v10 = (char *)P;
    }
  }
  if ( v10 )
    ExFreePoolWithTag(v10, 0x42696350u);
  return v17;
}
