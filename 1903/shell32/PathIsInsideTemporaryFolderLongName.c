/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x1800FD9EC
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1800FD980 (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x180092160 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_18067EDE0[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_18067EDD0);
    if ( !word_18067EDE0[0] )
      StringCchCopyW((char *)word_18067EDE0, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_18067EDD0);
  }
  if ( (PathComparePaths(word_18067EDE0, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
