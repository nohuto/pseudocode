/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x180557C20
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x180019394 (ResourceStringFindAndSizeEx.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x180557CA0 (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     <none>
 */

DWORD HRESULTFromLastErrorError(void)
{
  signed int LastError; // eax
  DWORD result; // eax
  DWORD v2; // eax

  LastError = GetLastError();
  if ( !LastError )
    LastError = 1;
  if ( LastError > 0 )
  {
    v2 = GetLastError();
    if ( !v2 )
      LOWORD(v2) = 1;
    return (unsigned __int16)v2 | 0x80070000;
  }
  else
  {
    result = GetLastError();
    if ( !result )
      return 1;
  }
  return result;
}
