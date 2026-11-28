/*
 * XREFs of GetConsoleInputExeNameW @ 0x1800F1E10
 * Callers:
 *     GetConsoleInputExeNameA @ 0x1800F1D20 (GetConsoleInputExeNameA.c)
 * Callees:
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall GetConsoleInputExeNameW(unsigned int a1, char *a2)
{
  __int64 v3; // rbx
  size_t v5; // rbx

  v3 = (unsigned __int16)ExeNameLength;
  if ( (unsigned __int16)ExeNameLength < a1 )
  {
    RtlAcquireSRWLockShared(&ExeNameLock);
    v5 = 2 * v3;
    memcpy_0(a2, &ExeNameBuffer, v5);
    *(_WORD *)&a2[v5] = 0;
    RtlReleaseSRWLockShared(&ExeNameLock);
    return 1LL;
  }
  else
  {
    RtlSetLastWin32Error(0x6Fu);
    return (unsigned int)(v3 + 1);
  }
}
