/*
 * XREFs of ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001D7A0
 * Callers:
 *     PmIoctlDsm @ 0x1C001C730 (PmIoctlDsm.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmIoctlDsmConversionQuery(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rsi
  __int64 v3; // rbp
  unsigned int v4; // ebx
  size_t v6; // r13
  __int64 v7; // rdi
  struct _KMUTANT *v8; // r14
  _QWORD **v9; // rbp
  char v10; // r8
  unsigned __int64 v11; // rcx
  _QWORD *v12; // rdx
  char v13; // r8
  __int64 v14; // rdi
  __int128 v15; // xmm6

  v2 = (_DWORD *)*((_QWORD *)a2 + 3);
  v3 = *((_QWORD *)a1 + 8);
  v4 = 0;
  v6 = *(unsigned int *)(*((_QWORD *)a2 + 23) + 8LL);
  if ( (v2[6] & 0xFFFFFFF0) == 0x10 )
  {
    v7 = (unsigned int)v2[5];
    v8 = (struct _KMUTANT *)(v3 + 56);
    KeWaitForSingleObject((PVOID)(v3 + 56), Executive, 0, 0, 0LL);
    v9 = (_QWORD **)(v3 + 880);
    v10 = 0;
    v11 = 0LL;
    v12 = *v9;
    if ( *v9 != v9 )
    {
      while ( 1 )
      {
        v11 = (unsigned __int64)(v12 - 18);
        if ( v12[4] == *(_QWORD *)((char *)v2 + v7) && *(_QWORD *)(v11 + 184) == *(_QWORD *)((char *)v2 + v7 + 8) )
          break;
        v12 = (_QWORD *)*v12;
        if ( v12 == v9 )
          goto LABEL_5;
      }
      v10 = 1;
    }
LABEL_5:
    v13 = -v10;
    v14 = v11 & -(__int64)(v13 != 0);
    if ( v14 )
      v15 = *(_OWORD *)((v11 & -(__int64)(v13 != 0)) + 0x40);
    else
      v15 = 0uLL;
    KeReleaseMutex(v8, 0);
    if ( v14 )
    {
      memset(v2, 0, v6);
      v2[1] = -2147483620;
      *v2 = 36;
      v2[7] = 36;
      v2[2] = 0;
      v2[8] = v6 - 36;
      v2[9] = 20;
      *(_OWORD *)(v2 + 10) = v15;
      *((_QWORD *)a2 + 7) = 56LL;
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
