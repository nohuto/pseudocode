/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x18000A930
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemFirmwareTable @ 0x1800088D0 (GetSystemFirmwareTable.c)
 *     GlobalMemoryStatusEx @ 0x18000AD60 (GlobalMemoryStatusEx.c)
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     GetDeviceMemoryKb @ 0x18000C798 (GetDeviceMemoryKb.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v1; // rsi
  BOOL v2; // r15d
  char *v3; // r13
  __int64 v4; // r12
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  HANDLE v10; // rax
  UINT SystemFirmwareTable; // edi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v14; // eax
  _WORD *v15; // rbx
  unsigned __int64 v16; // rdi
  char v17; // al
  _WORD *v18; // rbx
  HANDLE v19; // rax
  _WORD *v20; // rax
  _WORD *v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // r14
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  HANDLE v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  HANDLE v32; // rax
  HANDLE v33; // rax
  ULONG v34; // ecx
  _QWORD *v35; // [rsp+20h] [rbp-60h] BYREF
  PVOID v36; // [rsp+28h] [rbp-58h]
  _QWORD *v37; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF
  char *v41; // [rsp+D0h] [rbp+50h]

  v1 = 0LL;
  v36 = &v35;
  v35 = &v35;
  P = &v37;
  v37 = &v37;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v34 = 87;
LABEL_68:
    RtlSetLastWin32Error(v34);
    goto LABEL_6;
  }
  v1 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( !v1 )
  {
    SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
    if ( !SystemFirmwareTable )
      goto LABEL_6;
    ProcessHeap = GetProcessHeap();
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
    v41 = Heap;
    v3 = Heap;
    if ( !Heap )
      goto LABEL_6;
    v14 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
    if ( !v14 )
      goto LABEL_6;
    v15 = v3 + 8;
    v16 = (unsigned __int64)&v3[v14];
    while ( 1 )
    {
      if ( (unsigned __int64)v15 >= v16 )
        goto LABEL_67;
      v17 = *(_BYTE *)v15;
      if ( *(_BYTE *)v15 == 127 )
      {
        v23 = v37;
        if ( v37 == &v37 )
          goto LABEL_67;
        v24 = 0LL;
        do
        {
          v25 = v35;
          v26 = v4;
          if ( v35 != &v35 )
          {
            do
            {
              if ( *((_WORD *)v23 + 8) == *((_WORD *)v25 + 8) )
                break;
              v25 = (_QWORD *)*v25;
            }
            while ( v25 != &v35 );
            if ( v25 != &v35 )
            {
              v27 = v23[4];
              v4 += v27;
              if ( !v27 )
                v4 = v26;
              if ( v23[3] )
              {
                v24 += v23[3];
                v2 = 1;
              }
            }
          }
          v23 = (_QWORD *)*v23;
        }
        while ( v23 != &v37 );
        v3 = v41;
        if ( v2 && v24 )
        {
          v1 = v24 - v4;
          _InterlockedExchange64(&SmbiosTotalMemory, v24 - v4);
          goto LABEL_4;
        }
        v2 = 0;
        goto LABEL_67;
      }
      if ( (unsigned __int64)(v15 + 2) > v16 )
        goto LABEL_67;
      if ( v17 == 16 )
      {
        if ( *((_BYTE *)v15 + 1) < 6u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_67;
        if ( *((_BYTE *)v15 + 5) != 3 )
          goto LABEL_29;
        v28 = GetProcessHeap();
        v29 = RtlAllocateHeap(v28, 8u, 0x28uLL);
        v30 = v29;
        if ( !v29 )
          goto LABEL_6;
        *((_WORD *)v29 + 8) = v15[1];
        v31 = v36;
        if ( *(_QWORD ***)v36 != &v35 )
          goto LABEL_60;
        v30[1] = v36;
        *v30 = &v35;
        *v31 = v30;
        v36 = v30;
        v17 = *(_BYTE *)v15;
      }
      if ( v17 == 17 )
      {
        if ( *((_BYTE *)v15 + 1) < 0x15u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_67;
        v19 = GetProcessHeap();
        v20 = RtlAllocateHeap(v19, 8u, 0x28uLL);
        v21 = v20;
        if ( !v20 )
          goto LABEL_6;
        memset_0(v20, 0, 0x28uLL);
        v21[8] = v15[2];
        if ( !(unsigned int)GetDeviceMemoryKb(v15, v21 + 12, v21 + 16) )
          goto LABEL_67;
        v22 = P;
        if ( *(_QWORD ***)P != &v37 )
          goto LABEL_60;
        *((_QWORD *)v21 + 1) = P;
        *(_QWORD *)v21 = &v37;
        *v22 = v21;
        P = v21;
      }
LABEL_29:
      v18 = (_WORD *)((char *)v15 + *((unsigned __int8 *)v15 + 1));
      if ( (unsigned __int64)v18 >= v16 )
        goto LABEL_67;
      do
      {
        if ( !*v18 )
          break;
        v18 = (_WORD *)((char *)v18 + 1);
      }
      while ( (unsigned __int64)v18 < v16 );
      v15 = v18 + 1;
    }
  }
  v2 = 1;
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v2 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v1 )
  {
    v2 = 0;
LABEL_67:
    v34 = 13;
    goto LABEL_68;
  }
LABEL_6:
  v5 = P;
  v6 = (_QWORD *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v37 )
    goto LABEL_60;
  while ( 1 )
  {
    if ( (_QWORD *)*v6 != v5 )
      goto LABEL_60;
    P = v6;
    *v6 = &v37;
    if ( v5 == &v37 )
      break;
    v10 = GetProcessHeap();
    RtlFreeHeap(v10, 0, v5);
    v5 = P;
    if ( *(_QWORD ***)P != &v37 )
      goto LABEL_60;
    v6 = (_QWORD *)*((_QWORD *)P + 1);
  }
  v7 = v36;
  v8 = (_QWORD *)*((_QWORD *)v36 + 1);
  if ( *(_QWORD ***)v36 != &v35 )
LABEL_60:
    __fastfail(3u);
  while ( 1 )
  {
    if ( (_QWORD *)*v8 != v7 )
      goto LABEL_60;
    v36 = v8;
    *v8 = &v35;
    if ( v7 == &v35 )
      break;
    v32 = GetProcessHeap();
    RtlFreeHeap(v32, 0, v7);
    v7 = v36;
    if ( *(_QWORD ***)v36 != &v35 )
      goto LABEL_60;
    v8 = (_QWORD *)*((_QWORD *)v36 + 1);
  }
  if ( v3 )
  {
    v33 = GetProcessHeap();
    RtlFreeHeap(v33, 0, v3);
  }
  if ( v2 )
    *TotalMemoryInKilobytes = v1;
  return v2;
}
