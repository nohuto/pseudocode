/*
 * XREFs of ?PathOnNovellServer@@YAHPEBG@Z @ 0x180289588
 * Callers:
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1800B9AE0 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall PathOnNovellServer(char *a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-D0h] BYREF
  DWORD BufferSize[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ProviderName[264]; // [rsp+280h] [rbp+180h] BYREF

  v1 = 0;
  if ( a1 && PathIsUNCW((LPCWSTR)a1) )
  {
    StringCchCopyW((char *)pszPath, 260LL, a1);
    PathStripToRootW(pszPath);
    AcquireSRWLockShared(&stru_180680C50);
    if ( lstrcmpiW(pszPath, word_180680C60) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      v1 = dword_180681890;
    }
    ReleaseSRWLockShared(&stru_180680C50);
    if ( !v3 )
    {
      BufferSize[0] = 260;
      if ( !WNetGetProviderNameW(0x30000u, ProviderName, BufferSize) )
      {
        NetResource.dwScope = 0;
        *(_QWORD *)&NetResource.dwDisplayType = 0LL;
        NetResource.lpComment = 0LL;
        NetResource.lpLocalName = 0LL;
        NetResource.lpRemoteName = pszPath;
        NetResource.lpProvider = ProviderName;
        NetResource.dwType = 1;
        if ( !WNetAddConnection3W(0LL, &NetResource, 0LL, 0LL, 0) )
        {
          v1 = 1;
          WNetCancelConnection2W(pszPath, 0, 0);
        }
      }
      AcquireSRWLockExclusive(&stru_180680C50);
      StringCchCopyW((char *)word_180680C60, 260LL, (char *)pszPath);
      dword_180681890 = v1;
      ReleaseSRWLockExclusive(&stru_180680C50);
    }
  }
  return v1;
}
