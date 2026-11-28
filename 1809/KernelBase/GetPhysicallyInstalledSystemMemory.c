/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x180002A80
 * Callers:
 *     <none>
 * Callees:
 *     GetDeviceVolatileMemoryKb @ 0x180002E98 (GetDeviceVolatileMemoryKb.c)
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     GlobalMemoryStatusEx @ 0x18006A650 (GlobalMemoryStatusEx.c)
 *     GetSystemFirmwareTable @ 0x18007EE90 (GetSystemFirmwareTable.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v1; // rsi
  BOOL v2; // r15d
  char *v3; // r13
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  HANDLE v9; // rax
  UINT SystemFirmwareTable; // edi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v13; // eax
  _WORD *v14; // rbx
  unsigned __int64 v15; // rdi
  char v16; // al
  _WORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  HANDLE v20; // rax
  _WORD *v21; // rax
  _WORD *v22; // r14
  _QWORD *v23; // rax
  HANDLE v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  HANDLE v28; // rax
  HANDLE v29; // rax
  ULONG v30; // ecx
  _QWORD *v31; // [rsp+20h] [rbp-60h] BYREF
  PVOID v32; // [rsp+28h] [rbp-58h]
  _QWORD *v33; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF

  v1 = 0LL;
  v32 = &v31;
  v31 = &v31;
  P = &v33;
  v33 = &v33;
  v2 = 0;
  v3 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v30 = 87;
LABEL_63:
    RtlSetLastWin32Error(v30);
    goto LABEL_6;
  }
  v1 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( v1 )
  {
    v2 = 1;
    goto LABEL_4;
  }
  SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
  if ( !SystemFirmwareTable )
    goto LABEL_6;
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
  v3 = Heap;
  if ( !Heap )
    goto LABEL_6;
  v13 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
  if ( !v13 )
    goto LABEL_6;
  v14 = v3 + 8;
  v15 = (unsigned __int64)&v3[v13];
  if ( (unsigned __int64)(v3 + 8) >= v15 )
    goto LABEL_62;
  do
  {
    v16 = *(_BYTE *)v14;
    if ( *(_BYTE *)v14 == 127 )
      break;
    if ( (unsigned __int64)(v14 + 2) > v15 )
      goto LABEL_62;
    if ( v16 == 16 )
    {
      if ( *((_BYTE *)v14 + 1) < 6u || (unsigned __int64)v14 + *((unsigned __int8 *)v14 + 1) > v15 )
        goto LABEL_62;
      if ( *((_BYTE *)v14 + 5) != 3 )
        goto LABEL_27;
      v24 = GetProcessHeap();
      v25 = RtlAllocateHeap(v24, 8u, 0x20uLL);
      v26 = v25;
      if ( !v25 )
        goto LABEL_6;
      *((_WORD *)v25 + 8) = v14[1];
      v27 = v32;
      if ( *(_QWORD ***)v32 != &v31 )
        goto LABEL_56;
      v26[1] = v32;
      *v26 = &v31;
      *v27 = v26;
      v32 = v26;
      v16 = *(_BYTE *)v14;
    }
    if ( v16 == 17 )
    {
      if ( *((_BYTE *)v14 + 1) < 0x15u || (unsigned __int64)v14 + *((unsigned __int8 *)v14 + 1) > v15 )
        goto LABEL_62;
      v20 = GetProcessHeap();
      v21 = RtlAllocateHeap(v20, 8u, 0x20uLL);
      v22 = v21;
      if ( !v21 )
        goto LABEL_6;
      memset_0(v21, 0, 0x20uLL);
      v22[8] = v14[2];
      if ( !(unsigned int)GetDeviceVolatileMemoryKb(v14, v22 + 12) )
        goto LABEL_62;
      v23 = P;
      if ( *(_QWORD ***)P != &v33 )
        goto LABEL_56;
      *((_QWORD *)v22 + 1) = P;
      *(_QWORD *)v22 = &v33;
      *v23 = v22;
      P = v22;
    }
LABEL_27:
    v17 = (_WORD *)((char *)v14 + *((unsigned __int8 *)v14 + 1));
    if ( (unsigned __int64)v17 >= v15 )
      goto LABEL_62;
    do
    {
      if ( !*v17 )
        break;
      v17 = (_WORD *)((char *)v17 + 1);
    }
    while ( (unsigned __int64)v17 < v15 );
    v14 = v17 + 1;
  }
  while ( (unsigned __int64)v14 < v15 );
  if ( (unsigned __int64)v14 >= v15 || (v18 = v33, v33 == &v33) )
  {
LABEL_62:
    v30 = 13;
    goto LABEL_63;
  }
  do
  {
    v19 = v31;
    if ( v31 != &v31 )
    {
      do
      {
        if ( *((_WORD *)v18 + 8) == *((_WORD *)v19 + 8) )
          break;
        v19 = (_QWORD *)*v19;
      }
      while ( v19 != &v31 );
      if ( v19 != &v31 && v18[3] )
      {
        v1 += v18[3];
        v2 = 1;
      }
    }
    v18 = (_QWORD *)*v18;
  }
  while ( v18 != &v33 );
  if ( !v2 || !v1 )
    goto LABEL_61;
  _InterlockedExchange64(&SmbiosTotalMemory, v1);
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v2 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v1 )
  {
LABEL_61:
    v2 = 0;
    goto LABEL_62;
  }
LABEL_6:
  v4 = P;
  v5 = (_QWORD *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v33 )
    goto LABEL_56;
  while ( 1 )
  {
    if ( (_QWORD *)*v5 != v4 )
      goto LABEL_56;
    P = v5;
    *v5 = &v33;
    if ( v4 == &v33 )
      break;
    v9 = GetProcessHeap();
    RtlFreeHeap(v9, 0, v4);
    v4 = P;
    if ( *(_QWORD ***)P != &v33 )
      goto LABEL_56;
    v5 = (_QWORD *)*((_QWORD *)P + 1);
  }
  v6 = v32;
  v7 = (_QWORD *)*((_QWORD *)v32 + 1);
  if ( *(_QWORD ***)v32 != &v31 )
LABEL_56:
    __fastfail(3u);
  while ( 1 )
  {
    if ( (_QWORD *)*v7 != v6 )
      goto LABEL_56;
    v32 = v7;
    *v7 = &v31;
    if ( v6 == &v31 )
      break;
    v28 = GetProcessHeap();
    RtlFreeHeap(v28, 0, v6);
    v6 = v32;
    if ( *(_QWORD ***)v32 != &v31 )
      goto LABEL_56;
    v7 = (_QWORD *)*((_QWORD *)v32 + 1);
  }
  if ( v3 )
  {
    v29 = GetProcessHeap();
    RtlFreeHeap(v29, 0, v3);
  }
  if ( v2 )
    *TotalMemoryInKilobytes = v1;
  return v2;
}
