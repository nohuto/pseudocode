/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x1800475C0
 * Callers:
 *     <none>
 * Callees:
 *     GlobalMemoryStatusEx @ 0x1800479F0 (GlobalMemoryStatusEx.c)
 *     GetProcessHeap @ 0x180047B50 (GetProcessHeap.c)
 *     GetSystemFirmwareTable @ 0x180047B70 (GetSystemFirmwareTable.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v2; // r14
  BOOL v3; // esi
  char *v4; // r13
  _QWORD *v5; // rbx
  PVOID *v6; // rax
  _QWORD *v7; // rbx
  PVOID *v8; // rax
  HANDLE v10; // rax
  UINT SystemFirmwareTable; // edi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v14; // eax
  char *v15; // rbx
  unsigned __int64 v16; // rdi
  char v17; // al
  char *v18; // rbx
  __int16 v19; // ax
  char *v20; // rcx
  char *v21; // rbx
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int16 v24; // cx
  int v25; // eax
  __int64 v26; // rax
  HANDLE v27; // rax
  _DWORD *v28; // rax
  _DWORD *v29; // rcx
  int v30; // eax
  _QWORD *v31; // rax
  HANDLE v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  _QWORD *v35; // rax
  HANDLE v36; // rax
  HANDLE v37; // rax
  ULONG v38; // ecx
  _QWORD *v39; // [rsp+20h] [rbp-60h] BYREF
  PVOID v40; // [rsp+28h] [rbp-58h]
  _QWORD *v41; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF

  v40 = &v39;
  v39 = &v39;
  P = &v41;
  v41 = &v41;
  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v38 = 87;
LABEL_78:
    RtlSetLastWin32Error(v38);
    goto LABEL_6;
  }
  v2 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( v2 )
  {
    v3 = 1;
    goto LABEL_4;
  }
  SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
  if ( !SystemFirmwareTable )
    goto LABEL_6;
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
  v4 = Heap;
  if ( !Heap )
    goto LABEL_6;
  v14 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
  if ( !v14 )
    goto LABEL_6;
  v15 = v4 + 8;
  v16 = (unsigned __int64)&v4[v14];
  if ( (unsigned __int64)(v4 + 8) >= v16 )
    goto LABEL_77;
  do
  {
    v17 = *v15;
    if ( *v15 == 127 )
      break;
    if ( (unsigned __int64)(v15 + 4) > v16 )
      goto LABEL_77;
    if ( v17 == 16 )
    {
      if ( (unsigned __int8)v15[1] < 6u || (unsigned __int64)&v15[(unsigned __int8)v15[1]] > v16 )
        goto LABEL_77;
      if ( v15[5] != 3 )
        goto LABEL_28;
      v32 = GetProcessHeap();
      v33 = RtlAllocateHeap(v32, 8u, 0x18uLL);
      v34 = v33;
      if ( !v33 )
        goto LABEL_6;
      *((_WORD *)v33 + 8) = *((_WORD *)v15 + 1);
      v35 = v40;
      if ( *(_QWORD ***)v40 != &v39 )
        __fastfail(3u);
      v34[1] = v40;
      *v34 = &v39;
      *v35 = v34;
      v40 = v34;
      v17 = *v15;
    }
    if ( v17 == 17 )
    {
      if ( (unsigned __int8)v15[1] < 0x15u || (unsigned __int64)&v15[(unsigned __int8)v15[1]] > v16 )
        goto LABEL_77;
      v27 = GetProcessHeap();
      v28 = RtlAllocateHeap(v27, 8u, 0x18uLL);
      v29 = v28;
      if ( !v28 )
        goto LABEL_6;
      *((_WORD *)v28 + 9) = *((_WORD *)v15 + 6);
      *((_WORD *)v28 + 8) = *((_WORD *)v15 + 2);
      if ( (unsigned __int8)v15[1] < 0x22u )
        v30 = 0;
      else
        v30 = *((_DWORD *)v15 + 7);
      v29[5] = v30;
      v31 = P;
      if ( *(_QWORD ***)P != &v41 )
        __fastfail(3u);
      *((_QWORD *)v29 + 1) = P;
      *(_QWORD *)v29 = &v41;
      *v31 = v29;
      P = v29;
    }
LABEL_28:
    v18 = &v15[(unsigned __int8)v15[1]];
    if ( (unsigned __int64)v18 >= v16 )
      goto LABEL_77;
    do
    {
      v19 = *(_WORD *)v18;
      v20 = v18;
      if ( !*(_WORD *)v18 )
        break;
      ++v18;
    }
    while ( (unsigned __int64)v18 < v16 );
    v21 = v20 + 1;
    if ( !v19 )
      v21 = v20;
    v15 = v21 + 2;
  }
  while ( (unsigned __int64)v15 < v16 );
  if ( (unsigned __int64)v15 >= v16 || (v22 = v41, v41 == &v41) )
  {
LABEL_77:
    v38 = 13;
    goto LABEL_78;
  }
  do
  {
    v23 = v39;
    if ( v39 != &v39 )
    {
      do
      {
        if ( *((_WORD *)v22 + 8) == *((_WORD *)v23 + 8) )
          break;
        v23 = (_QWORD *)*v23;
      }
      while ( v23 != &v39 );
      if ( v23 != &v39 )
      {
        v24 = *((_WORD *)v22 + 9);
        if ( v24 == -1 )
          goto LABEL_76;
        if ( v24 )
        {
          if ( v24 < 0 )
          {
            v26 = *((_WORD *)v22 + 9) & 0x7FFF;
          }
          else
          {
            if ( v24 != 0x7FFF || (v25 = *((_DWORD *)v22 + 5)) == 0 )
              v25 = (unsigned __int16)v24;
            v26 = (unsigned int)(v25 << 10);
          }
          v2 += v26;
          v3 = 1;
        }
      }
    }
    v22 = (_QWORD *)*v22;
  }
  while ( v22 != &v41 );
  if ( !v3 || !v2 )
    goto LABEL_76;
  _InterlockedExchange64(&SmbiosTotalMemory, v2);
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v2 )
  {
LABEL_76:
    v3 = 0;
    goto LABEL_77;
  }
LABEL_6:
  v5 = P;
  v6 = (PVOID *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v41 || *v6 != P )
    __fastfail(3u);
  while ( 1 )
  {
    P = v6;
    *v6 = &v41;
    if ( v5 == &v41 )
      break;
    v10 = GetProcessHeap();
    RtlFreeHeap(v10, 0, v5);
    v5 = P;
    if ( *(_QWORD ***)P == &v41 )
    {
      v6 = (PVOID *)*((_QWORD *)P + 1);
      if ( *v6 == P )
        continue;
    }
    __fastfail(3u);
  }
  v7 = v40;
  v8 = (PVOID *)*((_QWORD *)v40 + 1);
  if ( *(_QWORD ***)v40 != &v39 || *v8 != v40 )
    __fastfail(3u);
  while ( 1 )
  {
    v40 = v8;
    *v8 = &v39;
    if ( v7 == &v39 )
      break;
    v36 = GetProcessHeap();
    RtlFreeHeap(v36, 0, v7);
    v7 = v40;
    if ( *(_QWORD ***)v40 == &v39 )
    {
      v8 = (PVOID *)*((_QWORD *)v40 + 1);
      if ( *v8 == v40 )
        continue;
    }
    __fastfail(3u);
  }
  if ( v4 )
  {
    v37 = GetProcessHeap();
    RtlFreeHeap(v37, 0, v4);
  }
  if ( v3 )
    *TotalMemoryInKilobytes = v2;
  return v3;
}
