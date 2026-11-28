/*
 * XREFs of BuildCalEraFromReg @ 0x1800B8ABC
 * Callers:
 *     InitJapaneseEraStruct @ 0x1800B9410 (InitJapaneseEraStruct.c)
 * Callees:
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     GetInternalJapaneseErasCount @ 0x18007D5D8 (GetInternalJapaneseErasCount.c)
 *     OpenJapaneseCalendarKey @ 0x18007D608 (OpenJapaneseCalendarKey.c)
 *     ConvertDateStringToTokenizedWords @ 0x1800B9148 (ConvertDateStringToTokenizedWords.c)
 *     EraBubbleSort @ 0x1800B9204 (EraBubbleSort.c)
 *     FreeCalendarEraMem @ 0x1800B929C (FreeCalendarEraMem.c)
 *     IndexEras @ 0x1800B93C8 (IndexEras.c)
 *     IsValidDate @ 0x1800B944C (IsValidDate.c)
 *     OpenJapaneseErasKey @ 0x1800B94A0 (OpenJapaneseErasKey.c)
 *     WriteErasETW @ 0x1800B96C8 (WriteErasETW.c)
 */

unsigned __int16 *BuildCalEraFromReg()
{
  unsigned __int64 v0; // rbp
  unsigned __int16 *Heap; // rbx
  unsigned __int16 *v2; // rsi
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int16 InternalJapaneseErasCount; // ax
  unsigned __int16 v7; // r13
  ULONG v8; // edi
  int v9; // eax
  NTSTATUS v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  void *v14; // rcx
  ULONG v15; // r13d
  NTSTATUS v16; // eax
  __int64 v17; // r9
  _WORD *v18; // rsi
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rsi
  PVOID v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  PVOID v31; // rax
  PVOID v32; // rax
  __int16 v33; // dx
  const wchar_t *v34; // r8
  size_t v35; // rdx
  _WORD v36[2]; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v0 + 40) = 0LL;
  Heap = 0LL;
  *(_QWORD *)(v0 + 72) = 0LL;
  v2 = 0LL;
  LODWORD(v3) = 0;
  *(_QWORD *)(v0 + 56) = 0LL;
  LODWORD(v4) = 0;
  *(_QWORD *)(v0 + 64) = 0LL;
  LODWORD(v5) = 0;
  *(_QWORD *)(v0 + 32) = 0LL;
  InternalJapaneseErasCount = GetInternalJapaneseErasCount();
  *(_WORD *)v0 = InternalJapaneseErasCount;
  v7 = InternalJapaneseErasCount;
  v8 = OpenJapaneseCalendarKey((HANDLE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 72));
  if ( v8 )
    goto LABEL_15;
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 96), L"InitialEraYear");
  if ( NtQueryValueKey(
         *(HANDLE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48),
         (PUNICODE_STRING)(v0 + 96),
         KeyValueFullInformation,
         (PVOID)(v0 + 128),
         0x214u,
         (PULONG)(v0 + 24)) >= 0
    && (*(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1)
     - (*(_WORD *)(*(unsigned int *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88)
                 + ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0x80
                 + 2LL * (unsigned int)((*(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1) - 1)) == 0) == 2
    && *(_WORD *)(*(unsigned int *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88)
                + ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL)
                + 0x80) == 49 )
  {
    v9 = gPreferNumericInitialJapaneseEra;
    if ( *(_WORD *)(*(unsigned int *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88)
                  + ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL)
                  + 0x80
                  + 2) == 24180 )
      v9 = 1;
    gPreferNumericInitialJapaneseEra = v9;
  }
  v8 = OpenJapaneseErasKey((PHANDLE)(v0 + 40));
  *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) = v8;
  if ( v8 )
    goto LABEL_15;
  v10 = NtEnumerateValueKey(
          *(HANDLE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
          0,
          KeyValueFullInformation,
          (PVOID)(v0 + 128),
          0x214u,
          (PULONG)(v0 + 24));
  if ( v10 >= 0 )
  {
    do
    {
      LODWORD(v2) = (_DWORD)v2 + 1;
      v10 = NtEnumerateValueKey(
              *(HANDLE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
              (ULONG)v2,
              KeyValueFullInformation,
              (PVOID)(v0 + 128),
              0x214u,
              (PULONG)(v0 + 24));
    }
    while ( v10 >= 0 );
    v7 = *(_WORD *)v0;
  }
  if ( v10 != -2147483622 )
  {
    v8 = 1009;
    goto LABEL_14;
  }
  if ( (unsigned int)v2 < v7 )
  {
LABEL_14:
    v2 = Heap;
    goto LABEL_15;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * (unsigned int)((_DWORD)v2 + 1));
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = Heap;
  if ( !Heap )
  {
    v8 = 8;
    v2 = 0LL;
    goto LABEL_15;
  }
  v14 = *(void **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
  *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0;
  v15 = 0;
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = Heap;
  v2 = Heap;
  v16 = NtEnumerateValueKey(v14, 0, KeyValueFullInformation, (PVOID)(v0 + 128), 0x214u, (PULONG)(v0 + 24));
  if ( v16 < 0 )
    goto LABEL_55;
  do
  {
    v17 = *(unsigned int *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88);
    v18 = (_WORD *)(v17 + v0 + 128);
    v19 = (*(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1)
        - (v18[(*(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1) - 1] == 0);
    v20 = (*(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) >> 1)
        - (*(_WORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL)
                    + 0x94
                    + 2LL
                    * (unsigned int)((*(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) >> 1) - 1)) == 0);
    if ( v20 != 10 || v19 < 7 || *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x84) != 1 )
    {
      v35 = v20;
      goto LABEL_52;
    }
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = v18;
    v21 = 0;
    v22 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38);
    v23 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
    v24 = v17 + v0 + 130;
    v25 = 0LL;
    do
    {
      if ( *v18 == 95 )
      {
        ++v21;
        *v18 = 0;
        switch ( v21 )
        {
          case 1u:
            v22 = v24;
            v3 = v25 >> 1;
            break;
          case 2u:
            v23 = v24;
            v4 = ((__int64)v18 - v22) >> 1;
            break;
          case 3u:
            *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v24;
            v26 = v24;
            v5 = ((__int64)v18 - v23) >> 1;
            goto LABEL_40;
        }
      }
      v26 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
LABEL_40:
      ++v18;
      v25 += 2LL;
      v24 += 2LL;
      --v19;
    }
    while ( v19 );
    v15 = *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v23;
    Heap = *(unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v22;
    v8 = *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34);
    if ( v21 >= 3 )
    {
      v27 = ((__int64)v18 - v26) >> 1;
      if ( (unsigned int)ConvertDateStringToTokenizedWords((int)v0 + 148, 0, (int)v0 + 4, (int)v0 + 8, v0 + 12) )
      {
        if ( (unsigned int)IsValidDate(
                             *(unsigned __int16 *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                             *(unsigned __int16 *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                             *(unsigned __int16 *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC)) )
        {
          ++*Heap;
          v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
          *(_QWORD *)&Heap[4 * *Heap] = v28;
          if ( v28 )
          {
            v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v3 + 2));
            *(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 16LL) = v29;
            if ( v29 )
            {
              v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v4 + 2));
              *(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 24LL) = v30;
              if ( v30 )
              {
                v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v5 + 2));
                *(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 32LL) = v31;
                if ( v31 )
                {
                  v32 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v27 + 2));
                  *(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 40LL) = v32;
                  if ( v32 )
                  {
                    v33 = *(_WORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
                    **(_WORD **)&Heap[4 * *Heap] = 7;
                    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 4LL) = v33;
                    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 6LL) = *(_WORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 8);
                    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 8LL) = *(_WORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 0xC);
                    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 10LL) = v33 - 1;
                    *(_WORD *)(*(_QWORD *)&Heap[4 * *Heap] + 12LL) = 1;
                    v34 = *(const wchar_t **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58);
                    **(_WORD **)(*(_QWORD *)&Heap[4 * *Heap] + 16LL) = v3;
                    **(_WORD **)(*(_QWORD *)&Heap[4 * *Heap] + 24LL) = v4;
                    **(_WORD **)(*(_QWORD *)&Heap[4 * *Heap] + 32LL) = v5;
                    **(_WORD **)(*(_QWORD *)&Heap[4 * *Heap] + 40LL) = v27;
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 16LL) + 2LL),
                      (unsigned int)(v3 + 1),
                      v34,
                      (unsigned int)(v3 + 1));
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 24LL) + 2LL),
                      (unsigned int)(v4 + 1),
                      *(STRSAFE_PCNZWCH *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38),
                      (unsigned int)(v4 + 1));
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 32LL) + 2LL),
                      (unsigned int)(v5 + 1),
                      *(STRSAFE_PCNZWCH *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40),
                      (unsigned int)(v5 + 1));
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * *Heap] + 40LL) + 2LL),
                      (unsigned int)(v27 + 1),
                      *(STRSAFE_PCNZWCH *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
                      (unsigned int)(v27 + 1));
                    goto LABEL_53;
                  }
                }
              }
            }
          }
          v7 = *(_WORD *)v0;
          v8 = 8;
          goto LABEL_14;
        }
      }
    }
    v35 = 10LL;
LABEL_52:
    WriteErasETW((STRSAFE_PCNZWCH)(v0 + 148), v35);
LABEL_53:
    *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = ++v15;
    v16 = NtEnumerateValueKey(
            *(HANDLE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
            v15,
            KeyValueFullInformation,
            (PVOID)(v0 + 128),
            0x214u,
            (PULONG)(v0 + 24));
  }
  while ( v16 >= 0 );
  v2 = *(unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
LABEL_55:
  if ( v16 == -2147483622 )
  {
    EraBubbleSort(Heap);
    IndexEras(Heap);
  }
  else
  {
    v8 = 1009;
  }
  v7 = *(_WORD *)v0;
LABEL_15:
  v11 = *(void **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
  if ( v11 )
    NtClose(v11);
  v12 = *(void **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48);
  if ( v12 )
    NtClose(v12);
  if ( v8 || Heap && *v2 < v7 )
  {
    FreeCalendarEraMem(Heap);
    Heap = 0LL;
  }
  RtlSetLastWin32Error(v8);
  return Heap;
}
