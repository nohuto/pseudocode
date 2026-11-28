/*
 * XREFs of FoldStringW @ 0x1800042D0
 * Callers:
 *     <none>
 * Callees:
 *     NormalizeWrapper @ 0x1800043A0 (NormalizeWrapper.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     FoldDigits @ 0x1800B2024 (FoldDigits.c)
 *     FoldLigatures @ 0x1800B21FC (FoldLigatures.c)
 */

int __stdcall FoldStringW(DWORD dwMapFlags, LPCWCH lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  void *v5; // r12
  unsigned int v7; // ebx
  DWORD v9; // r10d
  DWORD v10; // r10d
  DWORD v11; // r10d
  int v12; // ecx
  int v14; // ebx
  DWORD v16; // r10d
  DWORD v17; // r10d
  DWORD v18; // r10d
  DWORD v19; // r10d
  PVOID Heap; // rax
  void *v21; // rdi
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  PVOID v25; // rax
  DWORD v26; // ecx
  DWORD v27; // r10d
  DWORD v28; // r10d
  DWORD v29; // r10d
  DWORD v30; // r10d
  DWORD v31; // r10d
  DWORD v32; // r10d
  PVOID v33; // rax
  int v34; // eax
  int v35; // ebx
  int v36; // esi
  PVOID v37; // rax
  int v38; // eax
  void *v39; // rcx
  PVOID v40; // rax
  PVOID v41; // rax
  PVOID v42; // rax
  PVOID v43; // rax

  v5 = 0LL;
  v7 = cchSrc;
  v9 = dwMapFlags;
  if ( cchSrc && cchDest >= 0 && lpSrcStr && (!cchDest || lpDestStr) && lpSrcStr != lpDestStr )
  {
    if ( cchSrc <= -1 )
      v7 = NlsStrLenW(lpSrcStr, lpSrcStr, cchSrc, lpDestStr) + 1;
    if ( v9 <= 0xA0 )
    {
      if ( v9 != 160 )
      {
        v10 = v9 - 16;
        if ( !v10 )
          goto LABEL_17;
        v11 = v10 - 16;
        if ( !v11 )
        {
          v12 = 1;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
        }
        v16 = v11 - 16;
        if ( !v16 )
        {
LABEL_17:
          v12 = 5;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
        }
        v17 = v16 - 16;
        if ( !v17 )
        {
          v12 = 2;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
        }
        v18 = v17 - 16;
        if ( !v18 )
        {
          v12 = 6;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
        }
        v19 = v18 - 48;
        if ( !v19 )
          return FoldDigits(lpSrcStr, v7, lpDestStr, (unsigned int)cchDest);
        if ( v19 == 16 )
        {
LABEL_23:
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v7);
          v21 = Heap;
          if ( Heap )
          {
            v22 = FoldDigits(lpSrcStr, v7, Heap, v7);
            goto LABEL_25;
          }
          goto LABEL_37;
        }
LABEL_38:
        v26 = 1004;
        goto LABEL_39;
      }
      v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v7);
      v21 = v25;
      if ( v25 )
      {
        v22 = FoldDigits(lpSrcStr, v7, v25, v7);
        if ( v22 > 0 )
        {
          v23 = 1;
          goto LABEL_27;
        }
LABEL_57:
        v14 = 0;
LABEL_29:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
        if ( v5 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        return v14;
      }
LABEL_37:
      v26 = 14;
LABEL_39:
      SetLastError_0(v26);
      return 0;
    }
    v27 = v9 - 176;
    if ( !v27 )
      goto LABEL_23;
    v28 = v27 - 16;
    if ( !v28 )
    {
      v43 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v7);
      v21 = v43;
      if ( v43 )
      {
        v22 = FoldDigits(lpSrcStr, v7, v43, v7);
        if ( v22 > 0 )
        {
          v23 = 2;
          goto LABEL_27;
        }
        goto LABEL_57;
      }
      goto LABEL_37;
    }
    v29 = v28 - 16;
    if ( !v29 )
    {
      v42 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v7);
      v21 = v42;
      if ( v42 )
      {
        v22 = FoldDigits(lpSrcStr, v7, v42, v7);
        if ( v22 > 0 )
        {
          v23 = 6;
          goto LABEL_27;
        }
        goto LABEL_57;
      }
      goto LABEL_37;
    }
    v30 = v29 - 7984;
    if ( !v30 )
      return FoldLigatures(lpSrcStr, v7, lpDestStr, (unsigned int)cchDest);
    v31 = v30 - 16;
    if ( !v31 )
    {
      v41 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)(3 * v7));
      v21 = v41;
      if ( v41 )
      {
        v22 = FoldLigatures(lpSrcStr, v7, v41, 3 * v7);
LABEL_25:
        if ( v22 > 0 )
        {
          v23 = 5;
LABEL_27:
          v24 = NormalizeWrapper(v23, (_DWORD)v21, v22, (_DWORD)lpDestStr, cchDest);
LABEL_28:
          v14 = v24;
          goto LABEL_29;
        }
        goto LABEL_57;
      }
      goto LABEL_37;
    }
    v32 = v31 - 112;
    if ( v32 )
    {
      if ( v32 != 16 )
        goto LABEL_38;
      v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)(3 * v7));
      v21 = v33;
      if ( !v33 )
        goto LABEL_37;
      v34 = FoldLigatures(lpSrcStr, v7, v33, 3 * v7);
      v35 = v34;
      if ( v34 <= 0 )
        goto LABEL_57;
      v36 = v34 + 1;
      v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v34 + 1));
      v5 = v37;
      if ( !v37 )
      {
        SetLastError_0(0xEu);
        goto LABEL_57;
      }
      v38 = NormalizeWrapper(5, (_DWORD)v21, v35, (_DWORD)v37, v36);
      if ( v38 <= 0 )
        goto LABEL_57;
      v39 = v5;
    }
    else
    {
      v40 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)(3 * v7));
      v21 = v40;
      if ( !v40 )
        goto LABEL_37;
      v38 = FoldLigatures(lpSrcStr, v7, v40, 3 * v7);
      if ( v38 <= 0 )
        goto LABEL_57;
      v39 = v21;
    }
    v24 = FoldDigits(v39, (unsigned int)v38, lpDestStr, (unsigned int)cchDest);
    goto LABEL_28;
  }
  SetLastError_0(0x57u);
  return 0;
}
