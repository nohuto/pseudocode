/*
 * XREFs of PciProcessStartResources @ 0x1C0045800
 * Callers:
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciAssignSlotResources @ 0x1C0054E90 (PciAssignSlotResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciGetInterruptConnectionData @ 0x1C0045CA8 (PciGetInterruptConnectionData.c)
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // r13
  __int64 v7; // r14
  _DWORD *v8; // r12
  char *v9; // r8
  unsigned int v10; // ebp
  __int64 v11; // rdx
  unsigned int v12; // r15d
  _DWORD *v13; // rbx
  unsigned __int64 v14; // rdi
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
  unsigned int v36; // eax
  void *v37; // rcx
  PVOID P; // [rsp+28h] [rbp-90h] BYREF
  __int64 v39; // [rsp+30h] [rbp-88h]
  _DWORD *v40; // [rsp+38h] [rbp-80h]
  __int64 v41; // [rsp+40h] [rbp-78h]
  _DWORD *v42; // [rsp+48h] [rbp-70h]
  size_t Size; // [rsp+50h] [rbp-68h]
  char v44[4]; // [rsp+58h] [rbp-60h] BYREF
  int v45; // [rsp+5Ch] [rbp-5Ch]

  v5 = a5;
  v41 = a3;
  v7 = a1;
  v39 = a1;
  v40 = a5;
  v42 = a4;
  v8 = a4;
  memset(a4, 0, 0x104uLL);
  if ( !a2 )
    return 0LL;
  memset(a5, 0, 0x68uLL);
  if ( *a2 != 1 )
    return 3221225485LL;
  v9 = 0LL;
  *a5 = 0;
  v10 = 0;
  v11 = (unsigned int)a2[4];
  v12 = 0;
  P = 0LL;
  v13 = a2 + 5;
  v14 = (unsigned __int64)(a2 + 5);
  if ( a2 + 5 >= &a2[5 * v11 + 5] )
    goto LABEL_7;
  while ( *(_BYTE *)v14 != 2 )
  {
LABEL_5:
    v11 = (unsigned int)a2[4];
    v14 += 20LL;
    if ( v14 >= (unsigned __int64)&a2[5 * v11 + 5] )
    {
      v8 = v42;
LABEL_7:
      if ( v13 >= &a2[5 * (unsigned int)v11 + 5] )
      {
LABEL_14:
        v17 = 0;
        goto LABEL_15;
      }
      v15 = v41 - (_QWORD)a2;
      v41 -= (__int64)a2;
      while ( 1 )
      {
        v16 = *(_BYTE *)v13;
        if ( *(_BYTE *)v13 == 3 )
        {
          if ( *(_QWORD *)(v13 + 1) == 655360LL && v13[3] == 0x20000 )
            goto LABEL_13;
        }
        else if ( v16 == 1 )
        {
          v26 = *(_QWORD *)(v13 + 1);
          if ( v26 == 944 && v13[3] == 12 || v26 == 960 && v13[3] == 32 )
            goto LABEL_13;
        }
        else if ( v16 != 7 && v16 )
        {
          goto LABEL_13;
        }
        if ( v10 < 0xD )
        {
          v22 = (_WORD *)(32LL * v10 + v7 + 428);
          while ( !*((_BYTE *)v22 - 3) || (*v22 & 0x1000) != 0 )
          {
            ++v10;
            v22 += 16;
            if ( v10 >= 0xD )
              goto LABEL_13;
          }
          v23 = 5LL * v10;
          *(_OWORD *)&v8[v23] = *(_OWORD *)v13;
          v8[v23 + 4] = v13[4];
          if ( !v13[3] )
            LOBYTE(v8[5 * v10]) = 0;
          if ( *v5 == 3 && *((unsigned __int8 *)v5 + 8) == v10 )
          {
            v27 = 16 * *(_DWORD *)(v7 + 980);
            v28 = MmMapIoSpaceEx(*(_QWORD *)((char *)v13 + v15 + 4) + (unsigned int)v5[3], v27, 516LL);
            *((_QWORD *)v5 + 2) = v28;
            if ( !v28 )
              goto LABEL_66;
            v8 = v42;
            v15 = v41;
          }
          ++v10;
        }
LABEL_13:
        v13 += 5;
        if ( v13 >= &a2[5 * a2[4] + 5] )
          goto LABEL_14;
      }
    }
  }
  if ( !v9 )
  {
    InterruptConnectionData = PciGetInterruptConnectionData(v7, &P);
    v9 = (char *)P;
    v17 = InterruptConnectionData;
    if ( InterruptConnectionData < 0 )
      goto LABEL_73;
    v7 = v39;
  }
  v20 = *(_WORD *)(v14 + 2);
  if ( (v20 & 2) == 0 )
  {
    *v5 = 1;
    v29 = *(_DWORD *)(v14 + 8);
    if ( v29 > 0xFF )
      *(_BYTE *)(v7 + 844) = 0;
    else
      *(_BYTE *)(v7 + 844) = v29;
LABEL_33:
    v9 = (char *)P;
    ++v12;
    goto LABEL_5;
  }
  if ( *(_DWORD *)v9 < v12 + 1 )
    goto LABEL_72;
  if ( *(_DWORD *)&v9[88 * v12 + 8] != 3 )
  {
LABEL_71:
    v17 = -1073741811;
    v27 = 0;
    goto LABEL_67;
  }
  if ( (v20 & 4) != 0 )
    *((_BYTE *)v5 + 5) = 1;
  v21 = v39;
  if ( *(_DWORD *)(v39 + 976) == 2 )
  {
    *v5 = 2;
    v24 = *(unsigned __int8 *)(v14 + 6);
    *((_OWORD *)v5 + 1) = *(_OWORD *)(v9 + 8);
    *((_OWORD *)v5 + 2) = *(_OWORD *)(v9 + 24);
    *((_OWORD *)v5 + 3) = *(_OWORD *)(v9 + 40);
    *((_OWORD *)v5 + 4) = *(_OWORD *)(v9 + 56);
    *((_OWORD *)v5 + 5) = *(_OWORD *)(v9 + 72);
    *((_QWORD *)v5 + 12) = *((_QWORD *)v9 + 11);
    MostSignificantBit = RtlFindMostSignificantBit(v24);
    v7 = v39;
    ++v12;
    v9 = (char *)P;
    *((_BYTE *)v5 + 8) = MostSignificantBit;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v39 + 976) != 3 )
    goto LABEL_71;
  if ( v12 < *(_DWORD *)v9 )
  {
    *v5 = 3;
    if ( v12 )
      goto LABEL_31;
    PoolWithTag = (PVOID)*((_QWORD *)v5 + 4);
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 4LL * *(unsigned int *)(v21 + 980), 0x42696350u);
      if ( !PoolWithTag )
      {
        v27 = 0;
        goto LABEL_66;
      }
      v21 = v39;
      *((_QWORD *)v5 + 4) = PoolWithTag;
    }
    memset(PoolWithTag, 0, 4LL * *(unsigned int *)(v21 + 980));
    v31 = (void *)*((_QWORD *)v5 + 5);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0x42696350u);
      *((_QWORD *)v5 + 5) = 0LL;
    }
    v32 = 88 * *(_DWORD *)P + 8;
    Size = v32;
    v33 = ExAllocatePoolWithTag(NonPagedPoolNx, v32, 0x42696350u);
    v34 = v33;
    if ( v33 )
    {
      memmove(v33, P, Size);
      v35 = v39;
      *((_QWORD *)v40 + 5) = v34;
      PciReadDeviceConfig(v35, v44, *(unsigned __int8 *)(v35 + 53), 0xCu);
      v5 = v40;
      v36 = v45 & 0xFFFFFFF8;
      *((_BYTE *)v40 + 8) = v45 & 7;
      v5[3] = v36;
LABEL_31:
      v5[6] = v12 + 1;
      v7 = v39;
      if ( v12 < *(_DWORD *)(v39 + 980) )
        *(_DWORD *)(*((_QWORD *)v5 + 4) + 4LL * v12) = v12;
      goto LABEL_33;
    }
    v5 = v40;
    v27 = 0;
LABEL_66:
    v9 = (char *)P;
    v17 = -1073741670;
    goto LABEL_67;
  }
LABEL_72:
  v17 = -1073741303;
LABEL_73:
  v27 = 0;
LABEL_67:
  if ( *v5 == 3 )
  {
    v37 = (void *)*((_QWORD *)v5 + 2);
    if ( v37 )
    {
      MmUnmapIoSpace(v37, v27);
LABEL_15:
      v9 = (char *)P;
    }
  }
  if ( v9 )
    ExFreePoolWithTag(v9, 0x42696350u);
  return v17;
}
