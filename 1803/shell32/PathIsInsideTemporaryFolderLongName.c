/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x1800DB9F4
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1800DB994 (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_1805FC960[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_1805FC950);
    if ( !word_1805FC960[0] )
      StringCchCopyW((char *)word_1805FC960, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_1805FC950);
  }
  if ( (PathComparePaths(word_1805FC960, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
