/*
 * XREFs of ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x1C00032F0
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0002FD0 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 * Callees:
 *     McTemplateK0pxxxquu_EtwWriteTransfer @ 0x1C000FCC0 (McTemplateK0pxxxquu_EtwWriteTransfer.c)
 *     McTemplateK0xxx_EtwWriteTransfer @ 0x1C000FD7C (McTemplateK0xxx_EtwWriteTransfer.c)
 */

void __fastcall PmUpdateIoPower(
        struct _DISK_POWER_CONTEXT *a1,
        struct _IRP *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // rsi
  unsigned __int64 v12; // r8
  signed __int32 v13; // edx
  __int64 v14; // r15
  signed __int32 v15; // eax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r11
  char v18; // r13
  char v19; // r15
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  PEPROCESS RequestorProcess; // rax
  int v25; // edx
  int v26; // ecx
  int v27; // r8d
  PEPROCESS v28; // rbp

  v6 = *((_QWORD *)a2 + 23);
  v7 = 0LL;
  if ( (unsigned __int8)(*(_BYTE *)v6 - 3) > 1u )
  {
    if ( *(_BYTE *)v6 != 9 )
      return;
    v9 = 0LL;
    LODWORD(v10) = 0;
    v11 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 24);
    v10 = *((unsigned int *)a2 + 14);
    v11 = v10 + v9;
  }
  v12 = *((_QWORD *)a1 + 27);
  v13 = *((_DWORD *)a1 + 58);
  v14 = *((_QWORD *)a1 + 28);
  if ( v12 < a3 && v12 == _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 27, a3, v12) )
  {
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 58, 0, v13);
    *((_QWORD *)a1 + 28) = v11;
    v16 = a3 - a4;
    v17 = a3 - v12;
    v18 = v15;
    if ( v16 < v12 )
      a4 = v17;
    if ( v15 )
    {
      v19 = 1;
      v20 = 32LL * (unsigned int)(v15 - 1);
      v21 = a4;
      v7 = *(_QWORD *)((char *)a1 + v20 + 16);
      if ( a4 >= *(_QWORD *)((char *)a1 + v20 + 8) )
        v21 = *(_QWORD *)((char *)a1 + v20 + 8);
      a4 -= v21;
    }
    else
    {
      v19 = *(_BYTE *)v6 == 9 || v9 != v14;
    }
    if ( *(_BYTE *)v6 == 3 )
    {
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( v19 )
          v22 = *((unsigned int *)a1 + 46);
        else
          v22 = *((unsigned int *)a1 + 48);
      }
      else if ( v19 )
      {
        v22 = *((unsigned int *)a1 + 42);
      }
      else
      {
        v22 = *((unsigned int *)a1 + 44);
      }
    }
    else if ( *(_BYTE *)v6 == 4 )
    {
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( v19 )
          v22 = *((unsigned int *)a1 + 47);
        else
          v22 = *((unsigned int *)a1 + 49);
      }
      else if ( v19 )
      {
        v22 = *((unsigned int *)a1 + 43);
      }
      else
      {
        v22 = *((unsigned int *)a1 + 45);
      }
    }
    else
    {
      v22 = *((unsigned int *)a1 + 50);
    }
    v23 = a4 * v22 + v7;
    RequestorProcess = IoGetRequestorProcess(a2);
    v28 = RequestorProcess;
    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
      McTemplateK0pxxxquu_EtwWriteTransfer(v26, v25, v27, (_DWORD)RequestorProcess, v23, a4, v11, v10, v18, v19);
    PsUpdateComponentPower(v28, 1LL, v23 / 0x2710);
  }
  else if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
  {
    McTemplateK0xxx_EtwWriteTransfer((_DWORD)a1, v13, v12, v12, *((_QWORD *)a1 + 27), a3);
  }
}
