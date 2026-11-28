/*
 * XREFs of RegQueryMultipleValuesA @ 0x1800FF430
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x180095F1C (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800B3838 (BaseRegQueryMultipleValues2Old.c)
 *     BaseRegQueryMultipleValuesOld @ 0x1800B3918 (BaseRegQueryMultipleValuesOld.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rdi
  _KEY_VALUE_ENTRY *v6; // r15
  _WORD *v7; // r12
  char *v8; // r14
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _WORD *v11; // rax
  unsigned int v12; // esi
  _KEY_VALUE_ENTRY *v13; // r13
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
  bool v28; // r8
  unsigned int v29; // r12d
  unsigned int v30; // ecx
  ULONG *p_DataLength; // r9
  __int64 v32; // r10
  char *v33; // rax
  __int64 v34; // r11
  char *v35; // rdx
  unsigned int v36; // r8d
  char *v37; // rcx
  unsigned int v38; // edx
  DWORD *v39; // rcx
  ULONG *p_Type; // rdx
  __int64 v41; // r8
  char *v42; // r9
  ULONG v43; // eax
  unsigned int v44; // ebx
  _QWORD *v45; // rsi
  int v47; // [rsp+30h] [rbp-98h]
  bool v48; // [rsp+34h] [rbp-94h]
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  _WORD *v50; // [rsp+40h] [rbp-88h]
  PVALENTA v51; // [rsp+48h] [rbp-80h] BYREF
  ULONG v52; // [rsp+50h] [rbp-78h] BYREF
  DWORD *v53; // [rsp+58h] [rbp-70h]
  char *v54; // [rsp+60h] [rbp-68h]
  ULONG ResultSize; // [rsp+68h] [rbp-60h] BYREF
  __int64 v56; // [rsp+70h] [rbp-58h] BYREF
  __int64 v57; // [rsp+78h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  HKEY v59; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTA v60; // [rsp+D8h] [rbp+10h]
  DWORD v61; // [rsp+E0h] [rbp+18h]
  void *v62; // [rsp+E8h] [rbp+20h]

  v62 = lpValueBuf;
  v61 = num_vals;
  v60 = val_list;
  v59 = hKey;
  v5 = num_vals;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v54 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  v52 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v59, (HKEY *)&v57, (PVOID *)&v56);
  v47 = v9;
  if ( v9 )
    goto LABEL_76;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v6 = Heap;
  v53 = (DWORD *)Heap;
  if ( !Heap )
    goto LABEL_3;
  memset_0(Heap, 0, 24 * v5);
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
  v7 = v11;
  v50 = v11;
  if ( !v11 )
    goto LABEL_3;
  memset_0(v11, 0, 16 * v5);
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    v13 = v6;
    p_ve_valuename = (PCSZ *)&v60->ve_valuename;
    v51 = v60;
    while ( 1 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
      v16 = 8LL * v12;
      if ( inited < 0 )
        break;
      inited = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&v50[v16], &DestinationString, 1u);
      if ( inited < 0 )
        break;
      *v7 += 2;
      v13->ValueName = (PUNICODE_STRING)&v50[v16];
      ++v12;
      p_ve_valuename = (PCSZ *)&v51[1].ve_valuename;
      ++v51;
      v7 += 8;
      ++v13;
      if ( v12 >= (unsigned int)v5 )
      {
        v7 = v50;
        goto LABEL_12;
      }
    }
LABEL_16:
    v9 = RtlNtStatusToDosError(inited);
    v47 = v9;
    goto LABEL_75;
  }
LABEL_12:
  v17 = ldwTotsize;
  if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
  {
    LODWORD(Size) = 2 * v18;
    v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
    v54 = v8;
    if ( !v8 )
    {
LABEL_3:
      v9 = 14;
      v47 = 14;
      goto LABEL_76;
    }
  }
  else
  {
    LODWORD(Size) = 0;
  }
  v19 = Size;
  LODWORD(v51) = Size;
  if ( ((unsigned __int8)v59 & 1) == 0 )
  {
    v9 = BaseRegQueryMultipleValues2Old(v59, v6, v5, v8, (ULONG *)&Size, &v52);
    v47 = v9;
    LODWORD(v20) = v52;
    LODWORD(Size) = v52;
    goto LABEL_20;
  }
  if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
    IsRemoteRegQueryMultipleValues2WrapperPresent();
  v9 = RemoteRegQueryMultipleValues2Wrapper(
         (unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFEuLL,
         v6,
         (unsigned int)v5,
         v8,
         &Size,
         &v52);
  v47 = v9;
  LODWORD(v20) = v52;
  LODWORD(Size) = v52;
  if ( (!v9 || v9 == 234) && v52 > 0x7FFF0000 )
    goto LABEL_36;
  if ( v9 )
    goto LABEL_72;
  LODWORD(v51) = 0;
  v28 = IsBaseRegCloseKeyPresent()
     && !(unsigned int)BaseRegGetVersion((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFEuLL, &v51)
     && (unsigned int)((_DWORD)v51 - 5) > 5;
  v48 = v28;
  v20 = (unsigned int)Size;
  if ( (unsigned int)Size > v19 )
  {
LABEL_36:
    v9 = 13;
    v47 = 13;
LABEL_75:
    v7 = v50;
    goto LABEL_76;
  }
  LODWORD(v51) = 0;
  v29 = 0;
  if ( (_DWORD)v5 )
  {
    v30 = Size;
    p_DataLength = &v6->DataLength;
    do
    {
      v32 = p_DataLength[1];
      v33 = (char *)v62 + v32;
      v34 = *p_DataLength;
      v35 = (char *)v62 + v32 + v34;
      v36 = v34 + (_DWORD)v51;
      if ( (int)v34 + (int)v51 < (unsigned int)v51 )
        goto LABEL_36;
      LODWORD(v51) = v34 + (_DWORD)v51;
      if ( v36 > v30 || v33 > v35 || v33 < v62 || v35 < v62 || v35 > (char *)v62 + v30 )
        goto LABEL_36;
      v28 = v48;
      if ( !v48 )
      {
        v37 = &v8[v32 + v34];
        if ( &v8[v32] > v37 || &v8[v32] < v8 || v37 < v8 || v37 > &v8[(unsigned int)Size] )
          goto LABEL_36;
        v38 = p_DataLength[2];
        if ( v38 - 1 <= 1 || (v30 = Size, v38 == 7) )
        {
          v30 = Size;
          if ( (v34 & 1) != 0 )
            goto LABEL_36;
        }
      }
      ++v29;
      p_DataLength += 6;
    }
    while ( v29 < (unsigned int)v5 );
  }
  if ( !v28 )
  {
LABEL_20:
    if ( !v9 )
    {
      LODWORD(v20) = 0;
      LODWORD(v51) = 0;
      if ( (_DWORD)v5 )
      {
        v21 = &v6->DataLength;
        p_ve_type = &v60->ve_type;
        v53 = &v60->ve_type;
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
          v25 = (char *)v62 + (unsigned int)v20;
          *((_QWORD *)p_ve_type - 1) = v25;
          if ( v24 == 1 || v24 == 2 || v24 == 7 )
          {
            inited = RtlUnicodeToMultiByteN(v25, *v21 >> 1, &ResultSize, (PCWCH)&v8[v21[1]], *v21);
            if ( inited < 0 )
              goto LABEL_16;
            v43 = ResultSize;
            v27 = v53;
            *(v53 - 4) = ResultSize;
            v26 = v43 + v20;
          }
          else
          {
            memcpy_0(v25, &v8[v21[1]], *v21);
            v26 = *v21 + v20;
            v27 = v53;
          }
          LODWORD(v20) = (v26 + 3) & 0xFFFFFFFC;
          LODWORD(v51) = (_DWORD)v51 + 1;
          v21 += 6;
          p_ve_type = v27 + 8;
          v53 = p_ve_type;
          if ( (unsigned int)v51 >= (unsigned int)v5 )
            goto LABEL_66;
        }
        goto LABEL_36;
      }
      goto LABEL_66;
    }
LABEL_72:
    if ( v9 == 234 && v17 )
      *v17 = v20;
    goto LABEL_75;
  }
  if ( (_DWORD)v5 )
  {
    v39 = &v60->ve_type;
    p_Type = &v6->Type;
    v41 = (unsigned int)v5;
    v42 = (char *)v62;
    do
    {
      *(v39 - 4) = *(p_Type - 2);
      *v39 = *p_Type;
      *((_QWORD *)v39 - 1) = &v42[*(p_Type - 1)];
      p_Type += 6;
      v39 += 8;
      --v41;
    }
    while ( v41 );
  }
  memcpy_0(v62, v8, v20);
LABEL_66:
  v7 = v50;
  if ( v17 )
    *v17 = v20;
LABEL_76:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v47;
  }
  if ( v7 )
  {
    v44 = 0;
    if ( (_DWORD)v5 )
    {
      v45 = v7 + 4;
      do
      {
        if ( *v45 )
          RtlFreeUnicodeString((PUNICODE_STRING)&v7[8 * v44]);
        ++v44;
        v45 += 2;
      }
      while ( v44 < (unsigned int)v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v47;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v9 = v47;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v57, v56);
  return v9;
}
