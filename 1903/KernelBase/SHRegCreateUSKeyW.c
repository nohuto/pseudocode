/*
 * XREFs of SHRegCreateUSKeyW @ 0x1800781E0
 * Callers:
 *     SHRegCreateUSKeyA @ 0x1800BF690 (SHRegCreateUSKeyA.c)
 *     SHRegSetUSValueW @ 0x1800D29D0 (SHRegSetUSValueW.c)
 * Callees:
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007828C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800BF224 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyW(
        LPCWSTR pwzPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  struct tagUSKEY *v9; // rax
  struct tagUSKEY *v10; // rdi
  int RelativeUSKeyW; // eax
  LSTATUS v12; // ebx

  if ( !phNewUSKey )
    return 87;
  *phNewUSKey = 0LL;
  if ( hRelativeUSKey )
  {
    if ( !*(_QWORD *)hRelativeUSKey && !*((_QWORD *)hRelativeUSKey + 2) )
      return 87;
  }
  if ( (dwFlags & 0xF) == 0 )
    return 87;
  v9 = (struct tagUSKEY *)LocalAlloc(0, 0x228uLL);
  v10 = v9;
  if ( !v9 )
    return 8;
  if ( hRelativeUSKey )
    RelativeUSKeyW = _PrivCreateRelativeUSKeyW((struct tagUSKEY *)hRelativeUSKey, pwzPath, dwFlags, samDesired, v9);
  else
    RelativeUSKeyW = _PrivCreateNonRelativeUSKeyW(pwzPath, dwFlags, samDesired, v9);
  v12 = RelativeUSKeyW;
  if ( RelativeUSKeyW )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v12;
}
