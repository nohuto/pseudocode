/*
 * XREFs of FoldStringW @ 0x1800C7380
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     FoldDigits @ 0x1800C708C (FoldDigits.c)
 *     FoldLigatures @ 0x1800C7260 (FoldLigatures.c)
 *     NormalizeWrapper @ 0x1800C9B48 (NormalizeWrapper.c)
 */

int __stdcall FoldStringW(DWORD dwMapFlags, LPCWCH lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  void *v5; // r12
  int v7; // ebx
  DWORD v9; // r10d
  DWORD v10; // r10d
  DWORD v11; // r10d
  DWORD v12; // r10d
  DWORD v13; // r10d
  DWORD v14; // r10d
  DWORD v15; // r10d
  PVOID v16; // rax
  void *v17; // rdi
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ebx
  int v24; // ecx
  PVOID Heap; // rax
  DWORD v26; // ecx
  DWORD v27; // r10d
  DWORD v28; // r10d
  DWORD v29; // r10d
  DWORD v30; // r10d
  DWORD v31; // r10d
  DWORD v32; // r10d
  _WORD *v33; // rax
  int v34; // eax
  int v35; // ebx
  int v36; // esi
  PVOID v37; // rax
  int v38; // eax
  __int64 v39; // rcx
  _WORD *v40; // rax
  _WORD *v41; // rax
  PVOID v42; // rax
  PVOID v43; // rax

  v5 = 0LL;
  v7 = cchSrc;
  v9 = dwMapFlags;
  if ( cchSrc && cchDest >= 0 && lpSrcStr && (!cchDest || lpDestStr) && lpSrcStr != lpDestStr )
  {
    if ( cchSrc <= -1 )
      v7 = NlsStrLenW(lpSrcStr) + 1;
    if ( v9 <= 0xA0 )
    {
      if ( v9 != 160 )
      {
        v10 = v9 - 16;
        if ( v10 )
        {
          v11 = v10 - 16;
          if ( !v11 )
          {
            v24 = 1;
            return NormalizeWrapper(v24, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
          }
          v12 = v11 - 16;
          if ( v12 )
          {
            v13 = v12 - 16;
            if ( v13 )
            {
              v14 = v13 - 16;
              if ( v14 )
              {
                v15 = v14 - 48;
                if ( v15 )
                {
                  if ( v15 == 16 )
                    goto LABEL_18;
LABEL_46:
                  v26 = 1004;
                  goto LABEL_36;
                }
                return FoldDigits((__int64)lpSrcStr, v7, (__int64)lpDestStr, cchDest);
              }
              v24 = 6;
            }
            else
            {
              v24 = 2;
            }
            return NormalizeWrapper(v24, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
          }
        }
        v24 = 5;
        return NormalizeWrapper(v24, (_DWORD)lpSrcStr, v7, (_DWORD)lpDestStr, cchDest);
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v7);
      v17 = Heap;
      if ( Heap )
      {
        v18 = FoldDigits((__int64)lpSrcStr, v7, (__int64)Heap, v7);
        if ( v18 > 0 )
        {
          v19 = 1;
          goto LABEL_22;
        }
LABEL_56:
        v21 = 0;
LABEL_24:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
        if ( v5 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        return v21;
      }
LABEL_35:
      v26 = 14;
LABEL_36:
      SetLastError_0(v26);
      return 0;
    }
    v27 = v9 - 176;
    if ( !v27 )
    {
LABEL_18:
      v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v7);
      v17 = v16;
      if ( v16 )
      {
        v18 = FoldDigits((__int64)lpSrcStr, v7, (__int64)v16, v7);
        goto LABEL_20;
      }
      goto LABEL_35;
    }
    v28 = v27 - 16;
    if ( !v28 )
    {
      v43 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v7);
      v17 = v43;
      if ( v43 )
      {
        v18 = FoldDigits((__int64)lpSrcStr, v7, (__int64)v43, v7);
        if ( v18 > 0 )
        {
          v19 = 2;
          goto LABEL_22;
        }
        goto LABEL_56;
      }
      goto LABEL_35;
    }
    v29 = v28 - 16;
    if ( !v29 )
    {
      v42 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v7);
      v17 = v42;
      if ( v42 )
      {
        v18 = FoldDigits((__int64)lpSrcStr, v7, (__int64)v42, v7);
        if ( v18 > 0 )
        {
          v19 = 6;
          goto LABEL_22;
        }
        goto LABEL_56;
      }
      goto LABEL_35;
    }
    v30 = v29 - 7984;
    if ( !v30 )
      return FoldLigatures((unsigned __int16 *)lpSrcStr, v7, lpDestStr, cchDest);
    v31 = v30 - 16;
    if ( !v31 )
    {
      v41 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 6LL * v7);
      v17 = v41;
      if ( v41 )
      {
        v18 = FoldLigatures((unsigned __int16 *)lpSrcStr, v7, v41, 3 * v7);
LABEL_20:
        if ( v18 > 0 )
        {
          v19 = 5;
LABEL_22:
          v20 = NormalizeWrapper(v19, (_DWORD)v17, v18, (_DWORD)lpDestStr, cchDest);
LABEL_23:
          v21 = v20;
          goto LABEL_24;
        }
        goto LABEL_56;
      }
      goto LABEL_35;
    }
    v32 = v31 - 112;
    if ( v32 )
    {
      if ( v32 != 16 )
        goto LABEL_46;
      v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 6LL * v7);
      v17 = v33;
      if ( !v33 )
        goto LABEL_35;
      v34 = FoldLigatures((unsigned __int16 *)lpSrcStr, v7, v33, 3 * v7);
      v35 = v34;
      if ( v34 <= 0 )
        goto LABEL_56;
      v36 = v34 + 1;
      v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v34 + 1));
      v5 = v37;
      if ( !v37 )
      {
        SetLastError_0(0xEu);
        goto LABEL_56;
      }
      v38 = NormalizeWrapper(5, (_DWORD)v17, v35, (_DWORD)v37, v36);
      if ( v38 <= 0 )
        goto LABEL_56;
      v39 = (__int64)v5;
    }
    else
    {
      v40 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 6LL * v7);
      v17 = v40;
      if ( !v40 )
        goto LABEL_35;
      v38 = FoldLigatures((unsigned __int16 *)lpSrcStr, v7, v40, 3 * v7);
      if ( v38 <= 0 )
        goto LABEL_56;
      v39 = (__int64)v17;
    }
    v20 = FoldDigits(v39, v38, (__int64)lpDestStr, cchDest);
    goto LABEL_23;
  }
  SetLastError_0(0x57u);
  return 0;
}
