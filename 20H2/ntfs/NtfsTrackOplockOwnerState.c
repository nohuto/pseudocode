/*
 * XREFs of NtfsTrackOplockOwnerState @ 0x1C011A040
 * Callers:
 *     NtfsOplockRequest @ 0x1C0119920 (NtfsOplockRequest.c)
 *     NtfsOpenAttribute @ 0x1C013F700 (NtfsOpenAttribute.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0033A80 (memset.c)
 */

void __fastcall NtfsTrackOplockOwnerState(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v7; // r14
  PEPROCESS CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  PVOID v10; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 i; // rcx
  _DWORD *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 k; // rcx
  __int64 m; // rax
  __int64 j; // rdx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  void *v24; // rcx
  void *v25; // rcx
  _QWORD *Entry; // [rsp+20h] [rbp-48h]

  v7 = 0LL;
  Entry = 0LL;
  if ( *(_WORD *)a1 == 1797 )
  {
    if ( a2 != 590400 && (v21 = a2 - 589824) != 0 && (v22 = v21 - 4) != 0 && (v23 = v22 - 4) != 0 && v23 != 84 )
    {
      v7 = _InterlockedExchange64((volatile __int64 *)(a1 + 616), 0LL);
      Entry = (_QWORD *)v7;
    }
    else
    {
      CurrentProcess = IoGetCurrentProcess();
      CurrentThread = KeGetCurrentThread();
      if ( a3 == 259 && CurrentProcess == *(PEPROCESS *)a4 && CurrentThread == *(struct _KTHREAD **)(a4 + 8) )
      {
        v10 = ExAllocateFromNPagedLookasideList(&NtfsOplockOwnerLookasideList);
        v7 = (__int64)v10;
        if ( v10 )
        {
          memset(v10, 0, 0xC0uLL);
          *(_DWORD *)v7 = 1;
        }
        Entry = (_QWORD *)v7;
        if ( v7 )
        {
          *(_QWORD *)(v7 + 8) = *(_QWORD *)a4;
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(a4 + 8);
          *(_DWORD *)(v7 + 24) = *(_DWORD *)(a4 + 16);
          v11 = (_DWORD *)(v7 + 72);
          v12 = v7 + 32;
          v13 = 0LL;
          *(_OWORD *)(v7 + 32) = 0LL;
          *(_OWORD *)(v7 + 48) = 0LL;
          RtlWalkFrameChain((PVOID *)(v7 + 32), 7u, 0x300u);
          for ( i = 0LL; (unsigned int)i < 4 && *(_QWORD *)(v12 + 8 * i); i = (unsigned int)(i + 1) )
            v13 = (unsigned int)(v13 + 1);
          if ( (unsigned int)v13 < 4 )
            memset((void *)(v12 + 8 * v13), 0, 8LL * (unsigned int)(4 - v13));
          if ( v7 != -72 )
          {
            *v11 = 0;
            for ( j = 0LL; (unsigned int)j < (unsigned int)v13; j = (unsigned int)(j + 1) )
              *v11 += *(_DWORD *)(v12 + 8 * j);
          }
          *(_DWORD *)(v7 + 28) = v13;
          if ( (*(_DWORD *)(a4 + 16) & 4) == 0 )
          {
            v15 = (_DWORD *)(v7 + 184);
            v16 = v7 + 80;
            v17 = 0LL;
            memset((void *)(v7 + 80), 0, 0x60uLL);
            RtlWalkFrameChain((PVOID *)(v7 + 80), 0x10u, 0x401u);
            for ( k = 0LL; (unsigned int)k < 0xC && *(_QWORD *)(v16 + 8 * k); k = (unsigned int)(k + 1) )
              v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 < 0xC )
              memset((void *)(v16 + 8 * v17), 0, 8LL * (unsigned int)(12 - v17));
            if ( v7 != -184 )
            {
              *v15 = 0;
              for ( m = 0LL; (unsigned int)m < (unsigned int)v17; m = (unsigned int)(m + 1) )
                *v15 += *(_DWORD *)(v16 + 8 * m);
            }
            *(_DWORD *)(v7 + 76) = v17;
          }
          if ( *(_DWORD *)(v7 + 28) || *(_DWORD *)(v7 + 76) )
          {
            v7 = _InterlockedExchange64((volatile __int64 *)(a1 + 616), v7);
            Entry = (_QWORD *)v7;
          }
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
  }
  if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
  {
    v24 = (void *)Entry[8];
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      Entry[8] = 0LL;
    }
    v25 = (void *)Entry[22];
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      Entry[22] = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, Entry);
  }
}
