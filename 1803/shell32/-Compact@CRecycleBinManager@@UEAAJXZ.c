/*
 * XREFs of ?Compact@CRecycleBinManager@@UEAAJXZ @ 0x180307500
 * Callers:
 *     ?DelayCompaction@CRecycleBinManager@@UEAAJH@Z @ 0x180307570 (-DelayCompaction@CRecycleBinManager@@UEAAJH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CRecycleBinManager::Compact(CRecycleBinManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_DWORD *)this + 7)
    && !SHGlobalCounterGetValue(GLOBALCOUNTER_BITBUCKETNUMDELETERS)
    && (_InterlockedExchange(&CRecycleBinManager::_compactionState, 3) & 1) == 0
    && !(unsigned int)SHQueueUserWorkItem(CRecycleBinManager::_CompactAndPurgeThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
