/*
 * XREFs of RegQueryMultipleValuesW @ 0x1800D6990
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x180102640 (LocalBaseRegQueryMultipleValues.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x180102678 (LocalBaseRegQueryMultipleValues2.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rsi
  PVALENTW v6; // r12
  char *v7; // r15
  _QWORD *v8; // r13
  LSTATUS v9; // ebx
  char *Heap; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rax
  size_t v14; // r14
  PVOID v15; // rax
  void *v16; // rcx
  _QWORD *v17; // r8
  LPDWORD v18; // r14
  DWORD v19; // r12d
  unsigned __int64 v20; // rbx
  __int64 v21; // r11
  unsigned int v22; // r14d
  unsigned int v23; // r10d
  unsigned int *v24; // r8
  char *v25; // rdx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned int v28; // eax
  DWORD_PTR *p_ve_valueptr; // rcx
  unsigned int *v30; // rdx
  __int64 v31; // r8
  PVOID *v32; // rbx
  LSTATUS v34; // [rsp+30h] [rbp-88h]
  unsigned int v35; // [rsp+34h] [rbp-84h]
  DWORD v36; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v37; // [rsp+40h] [rbp-78h]
  int v38; // [rsp+48h] [rbp-70h] BYREF
  char *v39; // [rsp+50h] [rbp-68h]
  int v40; // [rsp+58h] [rbp-60h] BYREF
  PVOID v41; // [rsp+60h] [rbp-58h]
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  __int64 v43; // [rsp+70h] [rbp-48h] BYREF
  __int64 v44; // [rsp+78h] [rbp-40h]
  HKEY v45; // [rsp+C0h] [rbp+8h] BYREF
  PVALENTW v46; // [rsp+C8h] [rbp+10h]
  DWORD v47; // [rsp+D0h] [rbp+18h]
  LPWSTR v48; // [rsp+D8h] [rbp+20h]

  v48 = lpValueBuf;
  v47 = num_vals;
  v46 = val_list;
  v45 = hKey;
  v5 = num_vals;
  v6 = val_list;
  v7 = 0LL;
  v8 = 0LL;
  v43 = 0LL;
  v42 = 0LL;
  v36 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v45, (HKEY *)&v43, (PVOID *)&v42);
  v34 = v9;
  if ( v9 )
    goto LABEL_44;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  v44 = v5;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v7 = Heap;
  v39 = Heap;
  if ( !Heap
    || (memset_0(Heap, 0, 24 * v5),
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
        v8 = v11,
        (v41 = v11) == 0LL) )
  {
LABEL_3:
    v9 = 14;
LABEL_4:
    v34 = v9;
    goto LABEL_44;
  }
  memset_0(v11, 0, 16 * v5);
  v35 = 0;
  if ( (_DWORD)v5 )
  {
    v37 = v7;
    v12 = v8 + 1;
    do
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v6->ve_valuename[v13] );
      v14 = 2 * v13 + 2;
      if ( v14 >= 0xFFFF )
      {
        *v12 = 0LL;
        v16 = 0LL;
      }
      else
      {
        v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v13 + 2);
        *v12 = v15;
        v16 = v15;
      }
      if ( !v16 )
        goto LABEL_3;
      *((_WORD *)v12 - 3) = v14;
      *((_WORD *)v12 - 4) = v14;
      memcpy_0(v16, v6->ve_valuename, v14);
      v17 = v37;
      *v37 = &v8[2 * v35++];
      v12 += 2;
      ++v6;
      v37 = v17 + 3;
    }
    while ( v35 < (unsigned int)v5 );
  }
  v18 = ldwTotsize;
  if ( ldwTotsize )
  {
    v19 = *ldwTotsize;
  }
  else
  {
    v40 = 0;
    v18 = (LPDWORD)&v40;
    v19 = 0;
  }
  v37 = v18;
  if ( ((unsigned __int8)v45 & 1) != 0 )
  {
    v38 = 0;
    v20 = (unsigned __int64)v45 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( IsBaseRegCloseKeyPresent() && !(unsigned int)BaseRegGetVersion(v20, &v38) && (unsigned int)(v38 - 5) > 5 )
    {
      v9 = 120;
      goto LABEL_4;
    }
    v9 = RemoteRegQueryMultipleValues2Wrapper(v20, v7, (unsigned int)v5, v48, v18, &v36);
    v34 = v9;
    *v18 = v36;
    if ( v9 && v9 != 234 || *v18 <= 0x7FFF0000 )
    {
      if ( v9 )
        goto LABEL_44;
      v21 = *v18;
      if ( (unsigned int)v21 <= v19 )
      {
        v22 = 0;
        v23 = 0;
        if ( !(_DWORD)v5 )
          goto LABEL_40;
        v24 = (unsigned int *)(v7 + 8);
        while ( 1 )
        {
          v25 = (char *)v48 + v24[1];
          v26 = *v24;
          v27 = (unsigned __int64)&v25[v26];
          v28 = v22 + v26;
          if ( v28 < v22 )
            break;
          v22 = v28;
          if ( v28 > (unsigned int)v21
            || (unsigned __int64)v25 > v27
            || v25 < (char *)v48
            || v27 < (unsigned __int64)v48
            || v27 > (unsigned __int64)v48 + v21 )
          {
            break;
          }
          ++v23;
          v24 += 6;
          if ( v23 >= (unsigned int)v5 )
            goto LABEL_40;
        }
      }
    }
    v9 = 13;
    goto LABEL_4;
  }
  v9 = LocalBaseRegQueryMultipleValues2(v45, v7, (unsigned int)v5, v48, v18, &v36);
  v34 = v9;
  *v18 = v36;
LABEL_40:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v46->ve_valueptr;
    v30 = (unsigned int *)(v7 + 12);
    v31 = v44;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(v30 - 1);
      *p_ve_valueptr = (DWORD_PTR)v48 + *v30;
      *((_DWORD *)p_ve_valueptr + 2) = v30[1];
      v30 += 6;
      p_ve_valueptr += 4;
      --v31;
    }
    while ( v31 );
  }
LABEL_44:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v32 = (PVOID *)(v8 + 1);
      do
      {
        if ( *v32 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v32);
        v32 += 2;
        --v5;
      }
      while ( v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v34;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v34;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v43, v42);
  return v9;
}
