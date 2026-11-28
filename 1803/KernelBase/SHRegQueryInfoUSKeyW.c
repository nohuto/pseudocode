/*
 * XREFs of SHRegQueryInfoUSKeyW @ 0x180070BF0
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006124C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyW(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  unsigned __int16 *v10; // rsi
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( enumRegFlags )
  {
    if ( enumRegFlags == SHREGENUM_HKCU )
      goto LABEL_6;
    if ( enumRegFlags != SHREGENUM_HKLM )
      return 87;
  }
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
LABEL_6:
    v10 = (unsigned __int16 *)((char *)hUSKey + 32);
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegQueryInfoKeyW(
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
    goto LABEL_8;
  }
  result = 2;
  v10 = (unsigned __int16 *)((char *)hUSKey + 32);
LABEL_8:
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, v10, *((_DWORD *)hUSKey + 136), 0);
    if ( !result )
      return RegQueryInfoKeyW(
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
