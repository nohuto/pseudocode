/*
 * XREFs of LoadPackagedLibrary @ 0x1800F6500
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x18002EA30 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  WCHAR v3; // ax
  LPCWSTR v4; // rdx
  __int16 v5; // cx
  WCHAR v6; // cx
  const WCHAR *v7; // r8
  WCHAR v8; // cx

  if ( !Reserved && RtlDetermineDosPathNameType_U(lpwLibFileName) == RtlPathTypeRelative )
  {
    v3 = *lpwLibFileName;
    v4 = lpwLibFileName;
    if ( !*lpwLibFileName )
      return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
    while ( 1 )
    {
      v5 = v3;
      if ( v3 == 46 )
      {
        v5 = 46;
        if ( v4[1] == 46 && (v4[2] == 92 || v4[2] == 47) )
          break;
      }
      v3 = v5;
      if ( v5 )
      {
        v6 = *v4;
        do
        {
          v3 = v6;
          if ( v6 == 92 )
            break;
          if ( v6 == 47 )
            break;
          v3 = *++v4;
          v6 = *v4;
        }
        while ( *v4 );
      }
      v7 = v4;
      v8 = v3;
      if ( v3 )
        v3 = v4[1];
      ++v4;
      if ( !v8 )
        v4 = v7;
      if ( !v3 )
        return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
    }
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
