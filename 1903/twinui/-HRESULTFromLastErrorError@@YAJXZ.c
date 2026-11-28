/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x180423D24
 * Callers:
 *     GetModuleResourceData @ 0x180423D7C (GetModuleResourceData.c)
 *     ResourceStringFindAndSizeEx @ 0x180423FA8 (ResourceStringFindAndSizeEx.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall HRESULTFromLastErrorError()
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
