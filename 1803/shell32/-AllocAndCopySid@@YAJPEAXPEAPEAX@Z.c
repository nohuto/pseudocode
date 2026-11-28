/*
 * XREFs of ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1800279BC
 * Callers:
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180027DDC (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1803C6F8C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

__int64 __fastcall AllocAndCopySid(PSID pSourceSid, void **a2)
{
  int Error; // ebx
  SIZE_T LengthSid; // rbp
  HLOCAL v6; // rax
  void *v7; // rdi

  *a2 = 0LL;
  Error = -2147024809;
  if ( IsValidSid(pSourceSid) )
  {
    LengthSid = GetLengthSid(pSourceSid);
    Error = -2147024882;
    v6 = LocalAlloc(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, pSourceSid) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(v7);
          return (unsigned int)Error;
        }
      }
      *a2 = v7;
    }
  }
  return (unsigned int)Error;
}
