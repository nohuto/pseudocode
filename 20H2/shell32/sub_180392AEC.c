/*
 * XREFs of sub_180392AEC @ 0x180392AEC
 * Callers:
 *     sub_180392B80 @ 0x180392B80 (sub_180392B80.c)
 *     sub_180394FC0 @ 0x180394FC0 (sub_180394FC0.c)
 * Callees:
 *     sub_180394388 @ 0x180394388 (sub_180394388.c)
 */

__int64 __fastcall sub_180392AEC(volatile signed __int32 *lpMem)
{
  unsigned int v2; // ebx

  v2 = 0;
  AcquireSRWLockShared(&stru_1806D8218);
  if ( !*((_DWORD *)lpMem + 8) )
  {
    _InterlockedIncrement(lpMem);
    if ( !(unsigned int)SHCORE_162(sub_180399740, lpMem, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      v2 = -2147467259;
      sub_180394388((LPVOID)lpMem);
    }
  }
  ReleaseSRWLockShared(&stru_1806D8218);
  return v2;
}
