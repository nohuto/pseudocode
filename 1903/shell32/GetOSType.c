/*
 * XREFs of GetOSType @ 0x1804FB614
 * Callers:
 *     LoadMUIFileV @ 0x1804FBB18 (LoadMUIFileV.c)
 *     LoadMUILibraryW @ 0x1804FBBF0 (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 GetOSType()
{
  __int64 result; // rax
  int v1; // edx
  unsigned __int16 v2; // cx
  int v3; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int16 v5; // [rsp+134h] [rbp-24h]

  result = (unsigned int)dword_1806814C0;
  if ( !dword_1806814C0 )
  {
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !GetVersionExW(&VersionInformation) )
    {
      VersionInformation.dwOSVersionInfoSize = 276;
      GetVersionExW(&VersionInformation);
    }
    result = 0LL;
    dword_1806814C0 = 0;
    if ( VersionInformation.dwPlatformId != 1 )
    {
      if ( VersionInformation.dwPlatformId != 2 )
        return result;
      if ( VersionInformation.dwMajorVersion == 5 )
      {
        if ( VersionInformation.dwMinorVersion )
        {
          if ( VersionInformation.dwMinorVersion == 1 )
          {
            v1 = 8;
            v2 = 2;
          }
          else
          {
            if ( VersionInformation.dwMinorVersion != 2 )
            {
              result = 20LL;
LABEL_26:
              dword_1806814C0 = result;
              return result;
            }
            v1 = 16;
            v2 = 1;
          }
          v3 = 0;
          if ( v5 >= v2 )
            v3 = v1;
          result = v3 | 4u;
          goto LABEL_26;
        }
        result = 4LL;
        goto LABEL_26;
      }
      if ( VersionInformation.dwMajorVersion > 4 )
      {
        result = 32LL;
        goto LABEL_26;
      }
      result = 2LL;
      dword_1806814C0 = 2;
    }
    if ( VersionInformation.dwMajorVersion == 4
      && (!VersionInformation.dwMinorVersion
       || VersionInformation.dwMinorVersion == 10
       || VersionInformation.dwMinorVersion == 90) )
    {
      result = 1LL;
      dword_1806814C0 = 1;
    }
  }
  return result;
}
