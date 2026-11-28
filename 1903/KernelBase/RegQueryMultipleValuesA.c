/*
 * XREFs of RegQueryMultipleValuesA @ 0x1800D67A0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x18008A3C4 (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x180102C20 (LocalBaseRegQueryMultipleValues.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x180102C58 (LocalBaseRegQueryMultipleValues2.c)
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
  _UNICODE_STRING *v7; // r13
  char *v8; // r14
  LSTATUS v9; // ebx
  DWORD *Heap; // rax
  _UNICODE_STRING *v11; // rax
  unsigned int v12; // esi
  _UNICODE_STRING *v13; // r12
  PCSZ *p_ve_valuename; // r13
  int inited; // eax
  DWORD *v16; // rax
  LPDWORD v17; // r13
  DWORD v18; // eax
  unsigned int v19; // r12d
  size_t v20; // rsi
  ULONG *v21; // r12
  DWORD *v22; // rcx
  unsigned __int64 v23; // r8
  ULONG v24; // eax
  CHAR *v25; // r10
  int v26; // esi
  DWORD *v27; // rcx
  bool v28; // r8
  unsigned int v29; // r12d
  unsigned int v30; // ecx
  unsigned int *v31; // r9
  __int64 v32; // r10
  char *v33; // rax
  __int64 v34; // r11
  char *v35; // rdx
  unsigned int v36; // r8d
  char *v37; // rcx
  unsigned int v38; // edx
  DWORD *p_ve_type; // rcx
  DWORD *v40; // rdx
  __int64 v41; // r8
  char *v42; // r9
  ULONG v43; // eax
  unsigned int v44; // ebx
  PWCH *p_Buffer; // rsi
  int v47; // [rsp+30h] [rbp-98h]
  bool v48; // [rsp+34h] [rbp-94h]
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  _UNICODE_STRING *v50; // [rsp+40h] [rbp-88h]
  DWORD *v51; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v52; // [rsp+50h] [rbp-78h] BYREF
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
  if ( !v9 )
  {
    if ( (unsigned int)v5 > 0xFFFF
      || (Heap = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5), v6 = Heap, (v53 = Heap) == 0LL)
      || (memset_0(Heap, 0, 24 * v5),
          v11 = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
          v7 = v11,
          (v50 = v11) == 0LL) )
    {
      v9 = 14;
      v47 = 14;
      goto LABEL_74;
    }
    memset_0(v11, 0, 16 * v5);
    v12 = 0;
    if ( (_DWORD)v5 )
    {
      v51 = v6;
      v13 = v7;
      p_ve_valuename = (PCSZ *)&v60->ve_valuename;
      while ( 1 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
        if ( inited < 0 )
          break;
        inited = RtlAnsiStringToUnicodeString(&v50[v12], &DestinationString, 1u);
        if ( inited < 0 )
          break;
        v13->Length += 2;
        v16 = v51;
        *(_QWORD *)v51 = &v50[v12++];
        p_ve_valuename += 4;
        ++v13;
        v51 = v16 + 6;
        if ( v12 >= (unsigned int)v5 )
          goto LABEL_11;
      }
LABEL_16:
      v9 = RtlNtStatusToDosError(inited);
      v47 = v9;
      goto LABEL_73;
    }
LABEL_11:
    v17 = ldwTotsize;
    if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
    {
      LODWORD(Size) = 2 * v18;
      v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
      v54 = v8;
      if ( !v8 )
      {
        v9 = 14;
LABEL_15:
        v47 = v9;
LABEL_73:
        v7 = v50;
        goto LABEL_74;
      }
    }
    else
    {
      LODWORD(Size) = 0;
    }
    v19 = Size;
    LODWORD(v51) = Size;
    if ( ((unsigned __int8)v59 & 1) != 0 )
    {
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
        goto LABEL_70;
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
        goto LABEL_15;
      }
      LODWORD(v51) = 0;
      v29 = 0;
      if ( (_DWORD)v5 )
      {
        v30 = Size;
        v31 = v6 + 2;
        do
        {
          v32 = v31[1];
          v33 = (char *)v62 + v32;
          v34 = *v31;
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
            v38 = v31[2];
            if ( v38 - 1 <= 1 || (v30 = Size, v38 == 7) )
            {
              v30 = Size;
              if ( (v34 & 1) != 0 )
                goto LABEL_36;
            }
          }
          ++v29;
          v31 += 6;
        }
        while ( v29 < (unsigned int)v5 );
      }
      if ( v28 )
      {
        if ( (_DWORD)v5 )
        {
          p_ve_type = &v60->ve_type;
          v40 = v6 + 4;
          v41 = (unsigned int)v5;
          v42 = (char *)v62;
          do
          {
            *(p_ve_type - 4) = *(v40 - 2);
            *p_ve_type = *v40;
            *((_QWORD *)p_ve_type - 1) = &v42[*(v40 - 1)];
            v40 += 6;
            p_ve_type += 8;
            --v41;
          }
          while ( v41 );
        }
        memcpy_0(v62, v8, v20);
        goto LABEL_71;
      }
    }
    else
    {
      v9 = LocalBaseRegQueryMultipleValues2(v59, v6, (unsigned int)v5, v8, &Size, &v52);
      v47 = v9;
      LODWORD(v20) = v52;
      LODWORD(Size) = v52;
    }
    if ( !v9 )
    {
      LODWORD(v20) = 0;
      LODWORD(v51) = 0;
      if ( (_DWORD)v5 )
      {
        v21 = v6 + 2;
        v22 = &v60->ve_type;
        v53 = &v60->ve_type;
        while ( v17 )
        {
          if ( (unsigned int)v20 > *v17 )
            break;
          v23 = (unsigned int)v20 + ((unsigned __int64)*v21 >> 1);
          if ( v23 < (unsigned int)v20 || v23 > *v17 )
            break;
          *(v22 - 4) = *v21;
          v24 = v21[2];
          *v22 = v24;
          v25 = (char *)v62 + (unsigned int)v20;
          *((_QWORD *)v22 - 1) = v25;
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
          v22 = v27 + 8;
          v53 = v22;
          if ( (unsigned int)v51 >= (unsigned int)v5 )
            goto LABEL_71;
        }
        goto LABEL_36;
      }
LABEL_71:
      if ( v17 )
        *v17 = v20;
      goto LABEL_73;
    }
LABEL_70:
    if ( v9 != 234 )
      goto LABEL_73;
    goto LABEL_71;
  }
LABEL_74:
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
      p_Buffer = &v7->Buffer;
      do
      {
        if ( *p_Buffer )
          RtlFreeUnicodeString(&v7[v44]);
        ++v44;
        p_Buffer += 2;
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
