/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x18010A0A0
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x18010A030 (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_1806D9680[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_1806D9670);
    if ( !word_1806D9680[0] )
      StringCchCopyW((char *)word_1806D9680, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_1806D9670);
  }
  if ( (PathComparePaths(word_1806D9680, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
