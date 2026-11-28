/*
 * XREFs of SHRegQueryInfoUSKeyA @ 0x1800D4940
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006B010 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegQueryInfoKeyA @ 0x180074420 (RegQueryInfoKeyA.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyA(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY *v10; // rsi
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey )
    return 87;
  v10 = (HKEY *)((char *)hUSKey + 16);
  if ( !*(_QWORD *)hUSKey && !*v10 )
    return 87;
  if ( (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegQueryInfoKeyA(
                 *(HKEY *)hUSKey,
                 0LL,
                 0LL,
                 0LL,
                 pcSubKeys,
                 pcchMaxSubKeyLen,
                 0LL,
                 pcValues,
                 pcchMaxValueNameLen,
                 0LL,
                 0LL,
                 0LL);
  }
  else
  {
    result = 2;
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               v10,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      return RegQueryInfoKeyA(
               *v10,
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
  }
  return result;
}
