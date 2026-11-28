/*
 * XREFs of PerfpValidateCounter @ 0x1800DDF0C
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800DCD14 (PerfpAddOrRemoveCounter.c)
 * Callees:
 *     StringCbLengthW @ 0x1800104A0 (StringCbLengthW.c)
 *     PerfpDereferenceInstance @ 0x180076AD4 (PerfpDereferenceInstance.c)
 *     PerfpFindCounter @ 0x1800770D4 (PerfpFindCounter.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     PerfpLookupInstance @ 0x1800DC790 (PerfpLookupInstance.c)
 *     McTemplateU0jqzq @ 0x1800DC964 (McTemplateU0jqzq.c)
 *     McTemplateU0q @ 0x1800DCA84 (McTemplateU0q.c)
 *     PerfpIsWildcardInstance @ 0x1800DD9E8 (PerfpIsWildcardInstance.c)
 */

__int64 __fastcall PerfpValidateCounter(PRTL_SRWLOCK SRWLock, char a2, __int64 a3, unsigned int a4, __int64 a5)
{
  _QWORD *Ptr; // r10
  unsigned int v8; // eax
  void *v9; // rsi
  unsigned int v10; // r12d
  int v11; // edx
  unsigned int v13; // r14d
  _DWORD *Heap; // rax
  _DWORD *v15; // rbp
  void *v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 *v22; // rax
  _QWORD *v23; // [rsp+60h] [rbp+8h]
  unsigned int v24; // [rsp+68h] [rbp+10h]

  Ptr = SRWLock[22].Ptr;
  v23 = Ptr;
  v24 = 2 - (a2 != 0);
  if ( a4 >= 0x28 && (a3 & 7) == 0 )
  {
    v8 = *(_DWORD *)(a3 + 20);
    if ( a4 >= v8 && v8 >= 0x28 )
    {
      if ( v8 == 40 )
      {
        v9 = 0LL;
        v10 = 0;
LABEL_9:
        v11 = *(_DWORD *)(a3 + 24);
        if ( v11 != -1 && !PerfpFindCounter((__int64)SRWLock, v11) )
        {
          *(_DWORD *)(a3 + 16) = 4202;
          return 0LL;
        }
        if ( ((HIDWORD(SRWLock[28].Ptr) >> 1) & 1) != (v9 != 0LL) )
        {
          *(_DWORD *)(a3 + 16) = 87;
          return 0LL;
        }
        if ( Ptr[7] )
        {
          if ( v10 >= 0xFFFFFFD8 )
            return 534LL;
          v13 = *(_DWORD *)(a5 + 12) + v10 + 40;
          if ( v13 < *(_DWORD *)(a5 + 12) )
            return 534LL;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
          v15 = Heap;
          if ( !Heap )
            return 14LL;
          v16 = Heap + 10;
          *(_OWORD *)Heap = *(_OWORD *)a3;
          Heap[5] = *(_DWORD *)(a3 + 24);
          Heap[4] = v13;
          v17 = *(_DWORD *)(a3 + 28);
          v15[9] = 0;
          v15[6] = v17;
          v15[7] = 40;
          memcpy_0(v16, (const void *)(a5 + *(unsigned int *)(a5 + 8)), *(unsigned int *)(a5 + 12));
          if ( v9 )
          {
            v19 = (unsigned int)(v15[7] + *(_DWORD *)(a5 + 12));
            v15[8] = v19;
            memcpy_0((char *)v15 + v19, v9, v10);
          }
          else
          {
            v15[8] = 0;
          }
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
            McTemplateU0jqzq(
              v18,
              a5 + *(unsigned int *)(a5 + 8),
              (__int64)(v23 + 2),
              v24,
              (const wchar_t *)(a5 + *(unsigned int *)(a5 + 8)),
              *(_DWORD *)(a5 + 12));
          v20 = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD))v23[7])(v24, v15, v13);
          *(_DWORD *)(a3 + 16) = v20;
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
            McTemplateU0q(v21, &PostCallback, v20);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
          if ( *(_DWORD *)(a3 + 16) )
            return 0LL;
        }
        if ( v9
          && !PerfpIsWildcardInstance((__int16 *)v9)
          && (_wcsicmp((const wchar_t *)v9, L"_Total") || HIDWORD(SRWLock[28].Ptr) != 6) )
        {
          v22 = (__int64 *)PerfpLookupInstance(SRWLock, (__int64)v9, *(_DWORD *)(a3 + 28), *(_DWORD *)(a3 + 28) == -1);
          if ( !v22 )
          {
            *(_DWORD *)(a3 + 16) = 3;
            return 0LL;
          }
          PerfpDereferenceInstance(v22);
        }
        *(_DWORD *)(a3 + 16) = 0;
        return 0LL;
      }
      v9 = (void *)(a3 + 40);
      v10 = v8 - 40;
      if ( StringCbLengthW((STRSAFE_PCNZWCH)(a3 + 40), v8 - 40, 0LL) >= 0 )
      {
        Ptr = v23;
        goto LABEL_9;
      }
    }
  }
  return 13LL;
}
