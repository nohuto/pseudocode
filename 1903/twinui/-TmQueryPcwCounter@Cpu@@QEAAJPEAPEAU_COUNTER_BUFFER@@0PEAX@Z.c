/*
 * XREFs of ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z @ 0x18025DEF8
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ @ 0x18025DD0C (-InitializeCpuQuery@Cpu@@QEAAJXZ.c)
 * Callees:
 *     ?TmExpandMemory@@YAJPEAPEAX_K@Z @ 0x18025DEC0 (-TmExpandMemory@@YAJPEAPEAX_K@Z.c)
 */

__int64 __fastcall Cpu::TmQueryPcwCounter(
        Cpu *this,
        _COUNTER_BUFFER **pCounterBuffer,
        _COUNTER_BUFFER **pPreviousBuffer,
        void *PcwQuery)
{
  unsigned int v4; // ebp
  _COUNTER_BUFFER *v5; // rcx
  void *Buffer; // r15
  _COUNTER_BUFFER *v10; // rcx
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  signed int v13; // eax
  _COUNTER_BUFFER *v14; // rcx
  __int64 result; // rax
  unsigned int Size; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+54h] [rbp+Ch]

  v17 = HIDWORD(this);
  Size = 0;
  v4 = 0;
  v5 = *pCounterBuffer;
  if ( !*pCounterBuffer || !PcwQuery )
    return 2147942487LL;
  Buffer = (*pPreviousBuffer)->Buffer;
  *pCounterBuffer = *pPreviousBuffer;
  *pPreviousBuffer = v5;
  do
  {
    v10 = *pCounterBuffer;
    do
    {
      v10->Time1.HighPart = MEMORY[0x7FFE0018];
      v10->Time1.LowPart = MEMORY[0x7FFE0014];
    }
    while ( v10->Time1.HighPart != MEMORY[0x7FFE001C] );
    v11 = PcwCollectData(PcwQuery, (*pCounterBuffer)->Buffer, (*pCounterBuffer)->Size, &Size);
    if ( v11 )
    {
      v13 = RtlNtStatusToDosError(v11);
      v12 = 0;
      if ( v13 )
      {
        if ( v13 > 0 )
          v12 = (unsigned __int16)v13 | 0x80070000;
        else
          v12 = v13;
      }
    }
    else
    {
      v12 = 0;
    }
    v14 = *pCounterBuffer;
    do
    {
      v14->Time2.HighPart = MEMORY[0x7FFE0018];
      v14->Time2.LowPart = MEMORY[0x7FFE0014];
    }
    while ( v14->Time2.HighPart != MEMORY[0x7FFE001C] );
    if ( v12 != -2147024662 )
      break;
    result = TmExpandMemory(&(*pCounterBuffer)->Buffer, Size);
    if ( (int)result < 0 )
      return result;
    ++v4;
    (*pCounterBuffer)->Size = Size;
  }
  while ( v4 < 0xA );
  if ( !Buffer )
  {
    result = TmExpandMemory(&(*pPreviousBuffer)->Buffer, (*pCounterBuffer)->Size);
    v12 = result;
    if ( (int)result < 0 )
      return result;
    (*pPreviousBuffer)->Size = (*pCounterBuffer)->Size;
    memcpy_s((*pPreviousBuffer)->Buffer, (*pPreviousBuffer)->Size, (*pCounterBuffer)->Buffer, (*pCounterBuffer)->Size);
  }
  return v12;
}
