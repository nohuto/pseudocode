/*
 * XREFs of NtfsPostBlackboxSlowIoRecord @ 0x1C004D2A0
 * Callers:
 *     NtfsWaitOnIo @ 0x1C000F8D8 (NtfsWaitOnIo.c)
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsAllocBlackboxCreateRecordRequest @ 0x1C0231598 (NtfsAllocBlackboxCreateRecordRequest.c)
 */

__int64 __fastcall NtfsPostBlackboxSlowIoRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v9; // rdi
  int v10; // r14d
  char v11; // si
  int v12; // ebx
  __int64 RecordRequest; // rax
  _OWORD *v14; // rcx
  _OWORD *v15; // rax
  unsigned __int64 v16; // rdx
  unsigned int i; // edx
  __int64 *v18; // rax
  __int64 v21; // [rsp+30h] [rbp-38h]

  v9 = 0LL;
  v10 = -1;
  v11 = 0;
  if ( dword_1C0095858 < (unsigned int)dword_1C009585C
    && qword_1C0095810
    && (RecordRequest = NtfsAllocBlackboxCreateRecordRequest(32LL), v9 = RecordRequest, (v21 = RecordRequest) != 0) )
  {
    v11 = 1;
    *(_DWORD *)(RecordRequest + 20) = 1;
    v14 = *(_OWORD **)(a1 + 112);
    if ( v14 )
    {
      v15 = (_OWORD *)(RecordRequest + 32);
      *v15 = *v14;
      *(_QWORD *)(v9 + 24) = v15;
    }
    else
    {
      *(_QWORD *)(RecordRequest + 24) = 0LL;
    }
    *(_WORD *)(v9 + 58) = 32;
    *(_QWORD *)(v9 + 64) = a2;
    *(_QWORD *)(v9 + 80) = a3;
    *(_QWORD *)(v9 + 72) = a4;
    v16 = (MEMORY[0xFFFFF78000000014] - qword_1C0095818) / 0x989680uLL;
    *(_DWORD *)(v9 + 88) = v16;
    *(_DWORD *)(v9 + 88) = v16 - 10;
    ExAcquireFastMutex(&FastMutex);
    if ( qword_1C0095810 )
    {
      for ( i = 0; i < (unsigned __int16)word_1C0095822; ++i )
      {
        if ( (qword_1C0095810 & (1LL << i)) != 0 )
        {
          qword_1C0095810 &= ~(1LL << i);
          break;
        }
      }
      *(_WORD *)(v21 + 56) = i * *(_WORD *)(v21 + 58) + 24;
      v10 = dword_1C0095860;
      *(_DWORD *)(v21 + 16) = dword_1C0095860++;
      v18 = (__int64 *)qword_1C0095850;
      if ( *(PVOID **)qword_1C0095850 != &P )
        __fastfail(3u);
      *(_QWORD *)v21 = &P;
      *(_QWORD *)(v21 + 8) = v18;
      *v18 = v21;
      qword_1C0095850 = v21;
      v9 = 0LL;
      if ( !dword_1C0095858++ )
        ExQueueWorkItem(&stru_1C00957B8, DelayedWorkQueue);
      v12 = 0;
    }
    else
    {
      v12 = -1073741670;
      v9 = v21;
      v10 = -1;
    }
  }
  else
  {
    v12 = -1073741670;
  }
  if ( v11 )
    ExReleaseFastMutex(&FastMutex);
  if ( v9 )
    ExFreePoolWithTag((PVOID)v9, 0);
  if ( v12 >= 0 )
    *a5 = v10;
  return (unsigned int)v12;
}
