/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x1800FDE9C
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1800FDE30 (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_18067EDA0[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_18067ED90);
    if ( !word_18067EDA0[0] )
      StringCchCopyW((char *)word_18067EDA0, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_18067ED90);
  }
  if ( (PathComparePaths(word_18067EDA0, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
