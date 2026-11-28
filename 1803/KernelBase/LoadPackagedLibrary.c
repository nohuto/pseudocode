/*
 * XREFs of LoadPackagedLibrary @ 0x1800711F0
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  WCHAR v3; // ax
  LPCWSTR v4; // rdx
  WCHAR v5; // cx
  WCHAR *v6; // r8

  if ( !Reserved && RtlDetermineDosPathNameType_U(lpwLibFileName) == RtlPathTypeRelative )
  {
    v3 = *lpwLibFileName;
    v4 = lpwLibFileName;
    if ( !*lpwLibFileName )
      return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
    while ( 1 )
    {
      if ( v3 == 46 )
      {
        v3 = 46;
        if ( v4[1] == 46 && (v4[2] == 92 || v4[2] == 47) )
          break;
      }
      v5 = v3;
      if ( v3 )
      {
        do
        {
          v5 = v3;
          if ( v3 == 92 )
            break;
          if ( v3 == 47 )
            break;
          v5 = *++v4;
          v3 = *v4;
        }
        while ( *v4 );
      }
      v6 = (WCHAR *)(v4 + 1);
      v3 = v5;
      if ( v5 )
        v3 = *v6;
      else
        v6 = (WCHAR *)v4;
      v4 = v6;
      if ( !v3 )
        return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
    }
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
