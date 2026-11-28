/*
 * XREFs of SHRegQueryInfoUSKeyA @ 0x1800C0800
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyA @ 0x180056960 (RegQueryInfoKeyA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006124C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyA(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  LSTATUS result; // eax
  unsigned __int16 *v11; // rsi

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( enumRegFlags )
  {
    if ( enumRegFlags == SHREGENUM_HKCU )
      goto LABEL_10;
    if ( enumRegFlags != SHREGENUM_HKLM )
      return 87;
  }
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
LABEL_10:
    v11 = (unsigned __int16 *)((char *)hUSKey + 32);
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
    goto LABEL_12;
  }
  result = 2;
  v11 = (unsigned __int16 *)((char *)hUSKey + 32);
LABEL_12:
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, v11, *((_DWORD *)hUSKey + 136), 0);
    if ( !result )
      return RegQueryInfoKeyA(
               *((HKEY *)hUSKey + 2),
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
