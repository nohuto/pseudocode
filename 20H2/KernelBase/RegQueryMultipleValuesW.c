/*
 * XREFs of RegQueryMultipleValuesW @ 0x1800FFB60
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800B3838 (BaseRegQueryMultipleValues2Old.c)
 *     BaseRegQueryMultipleValuesOld @ 0x1800B3918 (BaseRegQueryMultipleValuesOld.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // r14
  PVALENTW v6; // r12
  _KEY_VALUE_ENTRY *v7; // r15
  _QWORD *v8; // r13
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  size_t v14; // rbx
  PVOID v15; // rax
  _QWORD *v16; // r8
  LPDWORD v17; // rsi
  DWORD v18; // r12d
  PVALENTW v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // r11
  unsigned int v22; // esi
  unsigned int v23; // r10d
  ULONG *p_DataLength; // r8
  char *v25; // rdx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned int v28; // eax
  DWORD_PTR *p_ve_valueptr; // rcx
  ULONG *p_DataOffset; // rdx
  __int64 v31; // r8
  PVOID *v32; // rbx
  __int64 v33; // rsi
  LSTATUS v35; // [rsp+30h] [rbp-88h]
  unsigned int v36; // [rsp+34h] [rbp-84h]
  ULONG v37; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *p_ValueName; // [rsp+40h] [rbp-78h]
  int v39; // [rsp+48h] [rbp-70h] BYREF
  _KEY_VALUE_ENTRY *v40; // [rsp+50h] [rbp-68h]
  int v41; // [rsp+58h] [rbp-60h] BYREF
  PVOID v42; // [rsp+60h] [rbp-58h]
  __int64 v43; // [rsp+68h] [rbp-50h] BYREF
  __int64 v44; // [rsp+70h] [rbp-48h] BYREF
  __int64 v45; // [rsp+78h] [rbp-40h]
  HKEY v46; // [rsp+C0h] [rbp+8h] BYREF
  PVALENTW v47; // [rsp+C8h] [rbp+10h]
  DWORD v48; // [rsp+D0h] [rbp+18h]
  LPWSTR v49; // [rsp+D8h] [rbp+20h]

  v49 = lpValueBuf;
  v48 = num_vals;
  v47 = val_list;
  v46 = hKey;
  v5 = num_vals;
  v6 = val_list;
  v7 = 0LL;
  v8 = 0LL;
  v44 = 0LL;
  v43 = 0LL;
  v37 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v46, (HKEY *)&v44, (PVOID *)&v43);
  v35 = v9;
  if ( v9 )
    goto LABEL_45;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  v45 = v5;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v7 = Heap;
  v40 = Heap;
  if ( !Heap
    || (memset_0(Heap, 0, 24 * v5),
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
        v8 = v11,
        (v42 = v11) == 0LL) )
  {
LABEL_3:
    v9 = 14;
LABEL_4:
    v35 = v9;
    goto LABEL_45;
  }
  memset_0(v11, 0, 16 * v5);
  v36 = 0;
  if ( (_DWORD)v5 )
  {
    p_ValueName = &v7->ValueName;
    v12 = v8 + 1;
    do
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v6->ve_valuename[v13] );
      v14 = 2 * v13 + 2;
      v15 = v14 >= 0xFFFF ? 0LL : RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v13 + 2);
      *v12 = v15;
      if ( !v15 )
        goto LABEL_3;
      *((_WORD *)v12 - 3) = v14;
      *((_WORD *)v12 - 4) = v14;
      memcpy_0(v15, v6->ve_valuename, v14);
      v16 = p_ValueName;
      *p_ValueName = &v8[2 * v36++];
      ++v6;
      v12 += 2;
      p_ValueName = v16 + 3;
    }
    while ( v36 < (unsigned int)v5 );
  }
  v17 = ldwTotsize;
  if ( ldwTotsize )
  {
    v18 = *ldwTotsize;
  }
  else
  {
    v41 = 0;
    v17 = (LPDWORD)&v41;
    v18 = 0;
  }
  p_ValueName = v17;
  if ( ((unsigned __int8)v46 & 1) != 0 )
  {
    v39 = 0;
    v20 = (unsigned __int64)v46 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( IsBaseRegCloseKeyPresent() && !(unsigned int)BaseRegGetVersion(v20, &v39) && (unsigned int)(v39 - 5) > 5 )
    {
      v9 = 120;
      goto LABEL_4;
    }
    v9 = RemoteRegQueryMultipleValues2Wrapper(v20, v7, (unsigned int)v5, v49, v17, &v37);
    v35 = v9;
    *v17 = v37;
    if ( (!v9 || v9 == 234) && *v17 > 0x7FFF0000 )
    {
LABEL_28:
      v9 = 13;
      goto LABEL_4;
    }
    if ( !v9 )
    {
      v21 = *v17;
      if ( (unsigned int)v21 > v18 )
        goto LABEL_28;
      v22 = 0;
      v23 = 0;
      if ( (_DWORD)v5 )
      {
        p_DataLength = &v7->DataLength;
        do
        {
          v25 = (char *)v49 + p_DataLength[1];
          v26 = *p_DataLength;
          v27 = (unsigned __int64)&v25[v26];
          v28 = v22 + v26;
          if ( v28 < v22 )
            goto LABEL_28;
          v22 = v28;
          if ( v28 > (unsigned int)v21
            || (unsigned __int64)v25 > v27
            || v25 < (char *)v49
            || v27 < (unsigned __int64)v49
            || v27 > (unsigned __int64)v49 + v21 )
          {
            goto LABEL_28;
          }
          ++v23;
          p_DataLength += 6;
        }
        while ( v23 < (unsigned int)v5 );
      }
    }
    v19 = v47;
    goto LABEL_41;
  }
  v9 = BaseRegQueryMultipleValues2Old(v46, v7, v5, v49, v17, &v37);
  v35 = v9;
  *v17 = v37;
  v19 = v47;
LABEL_41:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v19->ve_valueptr;
    p_DataOffset = &v7->DataOffset;
    v31 = v45;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(p_DataOffset - 1);
      *p_ve_valueptr = (DWORD_PTR)v49 + *p_DataOffset;
      *((_DWORD *)p_ve_valueptr + 2) = p_DataOffset[1];
      p_DataOffset += 6;
      p_ve_valueptr += 4;
      --v31;
    }
    while ( v31 );
  }
LABEL_45:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v32 = (PVOID *)(v8 + 1);
      v33 = (unsigned int)v5;
      do
      {
        if ( *v32 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v32);
        v32 += 2;
        --v33;
      }
      while ( v33 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v35;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v35;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v44, v43);
  return v9;
}
