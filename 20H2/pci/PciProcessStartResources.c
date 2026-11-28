/*
 * XREFs of PciProcessStartResources @ 0x1C0041950
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 *     PciAssignSlotResources @ 0x1C0068640 (PciAssignSlotResources.c)
 * Callees:
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciGetInterruptConnectionData @ 0x1C0041838 (PciGetInterruptConnectionData.c)
 *     PciProcessInterruptDescriptor @ 0x1C0041C38 (PciProcessInterruptDescriptor.c)
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, _DWORD *a2, __int64 a3, char *a4, void *a5)
{
  unsigned int v6; // r12d
  _QWORD *v7; // rbp
  __int64 v8; // rdx
  _DWORD *v9; // rdi
  _BYTE *v10; // rbx
  void *v11; // r13
  __int64 v12; // r15
  unsigned int v13; // r14d
  __int64 v14; // r9
  char v15; // al
  int v16; // ebp
  int InterruptConnectionData; // eax
  _WORD *v19; // rcx
  char *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  void *v24; // rcx
  void *v26; // [rsp+88h] [rbp+10h] BYREF
  __int64 v27; // [rsp+90h] [rbp+18h]
  char *v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v6 = 0;
  memset(a4, 0, 0x104uLL);
  if ( !a2 )
    return 0LL;
  v7 = a5;
  memset(a5, 0, 0x68uLL);
  if ( *a2 != 1 )
    return 3221225485LL;
  v8 = (unsigned int)a2[4];
  v9 = a2 + 5;
  v10 = a2 + 5;
  v11 = 0LL;
  v26 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( a2 + 5 >= &a2[5 * v8 + 5] )
  {
LABEL_6:
    if ( v9 >= &a2[5 * (unsigned int)v8 + 5] )
    {
LABEL_13:
      v16 = 0;
      goto LABEL_14;
    }
    v14 = v27 - (_QWORD)a2;
    v27 -= (__int64)a2;
    while ( 1 )
    {
      v15 = *(_BYTE *)v9;
      if ( *(_BYTE *)v9 == 3 )
      {
        if ( *(_QWORD *)(v9 + 1) == 655360LL && v9[3] == 0x20000 )
          goto LABEL_12;
      }
      else if ( v15 == 1 )
      {
        v22 = *(_QWORD *)(v9 + 1);
        if ( v22 == 944 && v9[3] == 12 || v22 == 960 && v9[3] == 32 )
          goto LABEL_12;
      }
      else if ( v15 != 7 && v15 )
      {
        goto LABEL_12;
      }
      if ( (unsigned int)v12 < 0xD )
      {
        v19 = (_WORD *)(32LL * (unsigned int)v12 + a1 + 492);
        while ( !*((_BYTE *)v19 - 3) || (*v19 & 0x1000) != 0 )
        {
          v12 = (unsigned int)(v12 + 1);
          v19 += 16;
          if ( (unsigned int)v12 >= 0xD )
            goto LABEL_12;
        }
        v20 = v28;
        v21 = 5 * v12;
        *(_OWORD *)&v28[4 * v21] = *(_OWORD *)v9;
        *(_DWORD *)&v20[4 * v21 + 16] = v9[4];
        if ( !v9[3] )
          v20[20 * v12] = 0;
        if ( *(_DWORD *)v7 == 3 && *((unsigned __int8 *)v7 + 8) == (_DWORD)v12 )
        {
          v6 = 16 * *(_DWORD *)(a1 + 1044);
          v23 = MmMapIoSpaceEx(*(_QWORD *)((char *)v9 + v14 + 4) + *((unsigned int *)v7 + 3), v6, 516LL);
          v7[2] = v23;
          if ( !v23 )
          {
            v16 = -1073741670;
            goto LABEL_49;
          }
          v14 = v27;
        }
        v12 = (unsigned int)(v12 + 1);
      }
LABEL_12:
      v9 += 5;
      if ( v9 >= &a2[5 * a2[4] + 5] )
        goto LABEL_13;
    }
  }
  while ( *v10 != 2 )
  {
LABEL_5:
    v8 = (unsigned int)a2[4];
    v10 += 20;
    if ( v10 >= (_BYTE *)&a2[5 * v8 + 5] )
      goto LABEL_6;
  }
  if ( !v11 )
  {
    InterruptConnectionData = PciGetInterruptConnectionData(a1, &v26);
    v11 = v26;
    v16 = InterruptConnectionData;
    if ( InterruptConnectionData < 0 )
      goto LABEL_49;
    v7 = a5;
  }
  v16 = PciProcessInterruptDescriptor(a1, v11, v10, v13, v7);
  if ( v16 >= 0 )
  {
    v7 = a5;
    ++v13;
    goto LABEL_5;
  }
LABEL_49:
  if ( *(_DWORD *)a5 == 3 )
  {
    v24 = (void *)*((_QWORD *)a5 + 2);
    if ( v24 )
      MmUnmapIoSpace(v24, v6);
  }
LABEL_14:
  if ( v11 )
    ExFreePoolWithTag(v11, 0x42696350u);
  return (unsigned int)v16;
}
