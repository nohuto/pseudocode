/*
 * XREFs of LoadPackagedLibrary @ 0x180123420
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180035550 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  WCHAR v3; // dx
  LPCWSTR v4; // rax
  WCHAR v5; // dx
  WCHAR v6; // cx
  const WCHAR *v7; // r8

  if ( Reserved || RtlDetermineDosPathNameType_U(lpwLibFileName) != RtlPathTypeRelative )
  {
LABEL_18:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  else
  {
    v3 = *lpwLibFileName;
    v4 = lpwLibFileName;
    while ( v3 )
    {
      if ( v3 == 46 && v4[1] == 46 && (v4[2] == 92 || v4[2] == 47) )
        goto LABEL_18;
      v5 = *v4;
      do
      {
        v6 = v5;
        if ( v5 == 92 )
          break;
        if ( v5 == 47 )
          break;
        v6 = *++v4;
        v5 = *v4;
      }
      while ( *v4 );
      v7 = v4;
      v3 = v6;
      if ( v6 )
        v3 = v4[1];
      ++v4;
      if ( !v6 )
        v4 = v7;
    }
    return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  }
}
