/*
 * XREFs of ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180432560
 * Callers:
 *     SHELL32_SetPlaceholderReparsePointAttribute @ 0x18027B4F0 (SHELL32_SetPlaceholderReparsePointAttribute.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804320B8 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1804323D8 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1804324B8 (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180432A0C (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x180421BB0 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 */

__int64 __fastcall SetPlaceholderReparsePointByHandle(void *a1, unsigned __int8 a2, int a3)
{
  int Error; // edx
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  _BYTE FileInformation[4]; // [rsp+48h] [rbp-40h] BYREF
  int v10; // [rsp+4Ch] [rbp-3Ch]
  int InBuffer; // [rsp+50h] [rbp-38h] BYREF
  __int128 v12; // [rsp+54h] [rbp-34h]
  __int64 v13; // [rsp+64h] [rbp-24h]

  if ( GetFileInformationByHandleEx(a1, FileAttributeTagInfo, FileInformation, 8u)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !v10 || v10 == -2147483627 )
    {
      Error = 0;
      if ( a2 != (v10 != 0) )
      {
        Error = SetUsnSourceInfo(a1, a3);
        if ( Error >= 0 )
        {
          v13 = 0LL;
          InBuffer = -2147483627;
          v12 = 0LL;
          if ( DeviceIoControl(a1, 8 * (a2 ^ 1) + 589988, &InBuffer, 0x18u, 0LL, 0, &BytesReturned, 0LL) )
            return 0;
          else
            return (unsigned int)ResultFromKnownLastError();
        }
      }
    }
    else
    {
      return (unsigned int)-2147020503;
    }
  }
  return (unsigned int)Error;
}
