/*
 * XREFs of RegQueryMultipleValuesA @ 0x1800C20F0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x18007B2E0 (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x1800ED2F4 (LocalBaseRegQueryMultipleValues.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x1800ED324 (LocalBaseRegQueryMultipleValues2.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rdi
  DWORD *v6; // r15
  _WORD *v7; // r12
  char *v8; // r14
  LSTATUS v9; // ebx
  DWORD *Heap; // rax
  _WORD *v11; // rax
  unsigned int v12; // esi
  DWORD *v13; // r13
  PCSZ *p_ve_valuename; // rax
  int inited; // eax
  __int64 v16; // rbx
  LPDWORD v17; // r13
  DWORD v18; // eax
  unsigned int v19; // r12d
  size_t v20; // rsi
  ULONG *v21; // r12
  DWORD *p_ve_type; // rcx
  unsigned __int64 v23; // r8
  ULONG v24; // eax
  CHAR *v25; // r10
  int v26; // esi
  DWORD *v27; // rcx
  unsigned int v28; // r11d
  unsigned int *v29; // r8
  __int64 v30; // r10
  char *v31; // rax
  __int64 v32; // r9
  char *v33; // rcx
  unsigned int v34; // edx
  char *v35; // rcx
  unsigned int v36; // ecx
  DWORD *v37; // rcx
  DWORD *v38; // rdx
  __int64 v39; // r8
  char *v40; // r9
  ULONG v41; // eax
  unsigned int v42; // ebx
  _QWORD *v43; // rsi
  int v45; // [rsp+30h] [rbp-98h]
  char v46; // [rsp+34h] [rbp-94h]
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  _WORD *v48; // [rsp+40h] [rbp-88h]
  PVALENTA v49; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v50; // [rsp+50h] [rbp-78h] BYREF
  DWORD *v51; // [rsp+58h] [rbp-70h]
  char *v52; // [rsp+60h] [rbp-68h]
  ULONG ResultSize; // [rsp+68h] [rbp-60h] BYREF
  __int64 v54; // [rsp+70h] [rbp-58h] BYREF
  HKEY v55; // [rsp+78h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  HKEY v57; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTA v58; // [rsp+D8h] [rbp+10h]
  DWORD v59; // [rsp+E0h] [rbp+18h]
  void *v60; // [rsp+E8h] [rbp+20h]

  v60 = lpValueBuf;
  v59 = num_vals;
  v58 = val_list;
  v57 = hKey;
  v5 = num_vals;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v50 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v57, &v55, (PVOID *)&v54);
  v45 = v9;
  if ( v9 )
    goto LABEL_75;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  Heap = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v6 = Heap;
  v51 = Heap;
  if ( !Heap )
    goto LABEL_3;
  memset_0(Heap, 0, 24 * v5);
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
  v7 = v11;
  v48 = v11;
  if ( !v11 )
    goto LABEL_3;
  memset_0(v11, 0, 16 * v5);
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    v13 = v6;
    p_ve_valuename = (PCSZ *)&v58->ve_valuename;
    v49 = v58;
    while ( 1 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
      v16 = 8LL * v12;
      if ( inited < 0 )
        break;
      inited = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&v48[v16], &DestinationString, 1u);
      if ( inited < 0 )
        break;
      *v7 += 2;
      *(_QWORD *)v13 = &v48[v16];
      ++v12;
      p_ve_valuename = (PCSZ *)&v49[1].ve_valuename;
      ++v49;
      v7 += 8;
      v13 += 6;
      if ( v12 >= (unsigned int)v5 )
      {
        v7 = v48;
        goto LABEL_12;
      }
    }
LABEL_16:
    v9 = RtlNtStatusToDosError(inited);
    v45 = v9;
    goto LABEL_74;
  }
LABEL_12:
  v17 = ldwTotsize;
  if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
  {
    LODWORD(Size) = 2 * v18;
    v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
    v52 = v8;
    if ( !v8 )
    {
LABEL_3:
      v9 = 14;
      v45 = 14;
      goto LABEL_75;
    }
  }
  else
  {
    LODWORD(Size) = 0;
  }
  v19 = Size;
  LODWORD(v49) = Size;
  if ( ((unsigned __int8)v57 & 1) == 0 )
  {
    v9 = LocalBaseRegQueryMultipleValues2(v57, v6, (unsigned int)v5, v8, &Size, &v50);
    v45 = v9;
    LODWORD(v20) = v50;
    LODWORD(Size) = v50;
    goto LABEL_20;
  }
  if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
    IsRemoteRegQueryMultipleValues2WrapperPresent();
  v9 = RemoteRegQueryMultipleValues2Wrapper(
         (unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL,
         v6,
         (unsigned int)v5,
         v8,
         &Size,
         &v50);
  v45 = v9;
  LODWORD(v20) = v50;
  LODWORD(Size) = v50;
  if ( (!v9 || v9 == 234) && v50 > 0x7FFF0000 )
    goto LABEL_36;
  if ( v9 )
    goto LABEL_71;
  LODWORD(v49) = 0;
  if ( !IsBaseRegCloseKeyPresent()
    || (unsigned int)BaseRegGetVersion((unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL, &v49)
    || (v46 = 1, (unsigned int)((_DWORD)v49 - 5) <= 5) )
  {
    v46 = 0;
  }
  v20 = (unsigned int)Size;
  if ( (unsigned int)Size > v19 )
  {
LABEL_36:
    v9 = 13;
    v45 = 13;
LABEL_74:
    v7 = v48;
    goto LABEL_75;
  }
  LODWORD(v49) = 0;
  v28 = 0;
  if ( (_DWORD)v5 )
  {
    v29 = v6 + 2;
    do
    {
      v30 = v29[1];
      v31 = (char *)v60 + v30;
      v32 = *v29;
      v33 = (char *)v60 + v30 + v32;
      v34 = v32 + (_DWORD)v49;
      if ( (int)v32 + (int)v49 < (unsigned int)v49 )
        goto LABEL_36;
      LODWORD(v49) = v32 + (_DWORD)v49;
      if ( v34 > (unsigned int)Size || v31 > v33 || v31 < v60 || v33 < v60 || v33 > (char *)v60 + (unsigned int)Size )
        goto LABEL_36;
      if ( !v46 )
      {
        v35 = &v8[v30 + v32];
        if ( &v8[v30] > v35 || &v8[v30] < v8 || v35 < v8 || v35 > &v8[(unsigned int)Size] )
          goto LABEL_36;
        v36 = v29[2];
        if ( (v36 - 1 <= 1 || v36 == 7) && (v32 & 1) != 0 )
          goto LABEL_36;
      }
      ++v28;
      v29 += 6;
    }
    while ( v28 < (unsigned int)v5 );
  }
  if ( !v46 )
  {
LABEL_20:
    if ( !v9 )
    {
      LODWORD(v20) = 0;
      LODWORD(v49) = 0;
      if ( (_DWORD)v5 )
      {
        v21 = v6 + 2;
        p_ve_type = &v58->ve_type;
        v51 = &v58->ve_type;
        while ( v17 )
        {
          if ( (unsigned int)v20 > *v17 )
            break;
          v23 = (unsigned int)v20 + ((unsigned __int64)*v21 >> 1);
          if ( v23 < (unsigned int)v20 || v23 > *v17 )
            break;
          *(p_ve_type - 4) = *v21;
          v24 = v21[2];
          *p_ve_type = v24;
          v25 = (char *)v60 + (unsigned int)v20;
          *((_QWORD *)p_ve_type - 1) = v25;
          if ( v24 == 1 || v24 == 2 || v24 == 7 )
          {
            inited = RtlUnicodeToMultiByteN(v25, *v21 >> 1, &ResultSize, (PCWCH)&v8[v21[1]], *v21);
            if ( inited < 0 )
              goto LABEL_16;
            v41 = ResultSize;
            v27 = v51;
            *(v51 - 4) = ResultSize;
            v26 = v41 + v20;
          }
          else
          {
            memcpy_0(v25, &v8[v21[1]], *v21);
            v26 = *v21 + v20;
            v27 = v51;
          }
          LODWORD(v20) = (v26 + 3) & 0xFFFFFFFC;
          LODWORD(v49) = (_DWORD)v49 + 1;
          v21 += 6;
          p_ve_type = v27 + 8;
          v51 = p_ve_type;
          if ( (unsigned int)v49 >= (unsigned int)v5 )
            goto LABEL_65;
        }
        goto LABEL_36;
      }
      goto LABEL_65;
    }
LABEL_71:
    if ( v9 == 234 && v17 )
      *v17 = v20;
    goto LABEL_74;
  }
  if ( (_DWORD)v5 )
  {
    v37 = &v58->ve_type;
    v38 = v6 + 4;
    v39 = (unsigned int)v5;
    v40 = (char *)v60;
    do
    {
      *(v37 - 4) = *(v38 - 2);
      *v37 = *v38;
      *((_QWORD *)v37 - 1) = &v40[*(v38 - 1)];
      v38 += 6;
      v37 += 8;
      --v39;
    }
    while ( v39 );
  }
  memcpy_0(v60, v8, v20);
LABEL_65:
  v7 = v48;
  if ( v17 )
    *v17 = v20;
LABEL_75:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v45;
  }
  if ( v7 )
  {
    v42 = 0;
    if ( (_DWORD)v5 )
    {
      v43 = v7 + 4;
      do
      {
        if ( *v43 )
          RtlFreeUnicodeString((PUNICODE_STRING)&v7[8 * v42]);
        ++v42;
        v43 += 2;
      }
      while ( v42 < (unsigned int)v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v45;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v9 = v45;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v55, v54);
  return v9;
}
