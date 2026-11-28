/*
 * XREFs of SHRegOpenUSKeyW @ 0x1800360C0
 * Callers:
 *     SHRegOpenUSKeyA @ 0x1800035F0 (SHRegOpenUSKeyA.c)
 *     SHRegGetUSValueW @ 0x18005C2C0 (SHRegGetUSValueW.c)
 * Callees:
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18001F15C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180035910 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyW(
        LPCWSTR pwzPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  struct tagUSKEY *v9; // rax
  struct tagUSKEY *v10; // rdi
  LSTATUS v11; // eax
  LSTATUS v12; // ebx

  if ( !phNewUSKey )
    return 87;
  *phNewUSKey = 0LL;
  if ( hRelativeUSKey )
  {
    if ( !*(_QWORD *)hRelativeUSKey && !*((_QWORD *)hRelativeUSKey + 2) )
      return 87;
  }
  v9 = (struct tagUSKEY *)LocalAlloc(0, 0x228uLL);
  v10 = v9;
  if ( !v9 )
    return 8;
  if ( hRelativeUSKey )
    v11 = _PrivOpenRelativeUSKeyW((struct tagUSKEY *)hRelativeUSKey, (char *)pwzPath, samDesired, fIgnoreHKCU, v9);
  else
    v11 = _PrivOpenNonRelativeUSKeyW((char *)pwzPath, samDesired, fIgnoreHKCU, v9);
  v12 = v11;
  if ( v11 )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v12;
}
