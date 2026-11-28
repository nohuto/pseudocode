/*
 * XREFs of ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x180430E20
 * Callers:
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x180430DB4 (-GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180430F98 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageSidFromProcessToken(void *hToken, void **ppPackageSid)
{
  signed int Error; // ebx
  signed int LastError; // eax
  PSID *v6; // rdi
  DWORD LengthSid; // ebx
  HLOCAL v8; // rax
  void *v9; // rsi
  unsigned int cbTokenInfo; // [rsp+50h] [rbp+18h] BYREF

  if ( GetTokenInformation(hToken, TokenAppContainerSid, 0LL, 0, &cbTokenInfo) )
    return (unsigned int)-2147418113;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError == 122 )
    goto LABEL_24;
  if ( LastError > 0 )
    Error = (unsigned __int16)LastError | 0x80070000;
  if ( Error >= 0 )
  {
LABEL_24:
    v6 = (PSID *)LocalAlloc(0x40u, cbTokenInfo);
    if ( !v6 )
      return (unsigned int)-2147024882;
    if ( GetTokenInformation(hToken, TokenAppContainerSid, v6, cbTokenInfo, &cbTokenInfo)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( *v6 )
      {
        LengthSid = GetLengthSid(*v6);
        v8 = LocalAlloc(0x40u, LengthSid);
        v9 = v8;
        if ( v8 )
        {
          if ( CopySid(LengthSid, v8, *v6) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
              LocalFree(v9);
              goto LABEL_20;
            }
          }
          *ppPackageSid = v9;
        }
        else
        {
          Error = -2147024882;
        }
      }
      else
      {
        Error = -2147023728;
      }
LABEL_20:
      LocalFree(v6);
    }
  }
  return (unsigned int)Error;
}
