/*
 * XREFs of ConvertTimeZoneMuiString @ 0x180014EC0
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180014B40 (ConvertTimeZoneMuiStrings.c)
 * Callees:
 *     LoadStringBaseExW @ 0x180014D60 (LoadStringBaseExW.c)
 *     FreeLibrary @ 0x180015D20 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002AC80 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiString(wchar_t *Str, wchar_t *Destination)
{
  WCHAR *Library; // rax
  WCHAR *v5; // rbx
  HMODULE v6; // rbx
  ULONG Value; // [rsp+30h] [rbp-258h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-250h] BYREF
  wchar_t Destinationa[264]; // [rsp+50h] [rbp-238h] BYREF

  LODWORD(Library) = wcscpy_s(Destination, 0x20uLL, Str);
  if ( *Str == 64 )
  {
    Library = wcschr(Str, 0x5Cu);
    if ( !Library )
    {
      Library = wcschr(Str, 0x2Fu);
      if ( !Library )
      {
        Library = wcschr(Str, 0x2Cu);
        v5 = Library;
        if ( Library )
        {
          if ( Library[1] == 45 )
          {
            RtlInitUnicodeString(&DestinationString, Library + 2);
            LODWORD(Library) = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
            if ( (int)Library >= 0 )
            {
              wcsncpy_s(Destinationa, 0x104uLL, Str + 1, (int)(v5 - Str - 1));
              Library = (WCHAR *)LoadLibraryExW(Destinationa, 0LL, 0x822u);
              v6 = (HMODULE)Library;
              if ( Library )
              {
                LoadStringBaseExW(Library, Value, (PCWSTR *)Destination, 32, 0);
                LODWORD(Library) = FreeLibrary(v6);
              }
            }
          }
        }
      }
    }
  }
  return (int)Library;
}
