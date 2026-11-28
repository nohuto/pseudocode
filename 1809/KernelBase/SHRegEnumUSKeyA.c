/*
 * XREFs of SHRegEnumUSKeyA @ 0x1800D5930
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExA @ 0x180029C70 (RegEnumKeyExA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006946C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyA(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPSTR pszName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  DWORD v9; // ebp
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v9 = *pcchName;
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegEnumKeyExA(*(HKEY *)hUSKey, dwIndex, pszName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    result = 2;
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 && result != 259 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
    {
      *pcchName = v9;
      return RegEnumKeyExA(*((HKEY *)hUSKey + 2), dwIndex, pszName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
