/*
 * XREFs of SHRegEnumUSValueW @ 0x18006E2B0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006124C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSValueW(
        HUSKEY hUSkey,
        DWORD dwIndex,
        LPWSTR pszValueName,
        LPDWORD pcchValueName,
        LPDWORD pdwType,
        void *pvData,
        LPDWORD pcbData,
        SHREGENUM_FLAGS enumRegFlags)
{
  DWORD v11; // ebp
  unsigned __int16 *v12; // r15
  LSTATUS result; // eax
  SHREGENUM_FLAGS enumRegFlagsa; // [rsp+B8h] [rbp+40h]

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSkey || !*(_QWORD *)hUSkey && !*((_QWORD *)hUSkey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  enumRegFlagsa = *pcchValueName;
  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  v12 = (unsigned __int16 *)((char *)hUSkey + 32);
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
  }
  else
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSkey,
               (HKEY *)hUSkey + 1,
               (unsigned __int16 *)hUSkey + 16,
               *((_DWORD *)hUSkey + 136),
               0);
    if ( !result )
      result = RegEnumValueW(
                 *(HKEY *)hUSkey,
                 dwIndex,
                 pszValueName,
                 pcchValueName,
                 0LL,
                 pdwType,
                 (LPBYTE)pvData,
                 pcbData);
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 && result != 259 )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSkey + 2, (HKEY *)hUSkey + 3, v12, *((_DWORD *)hUSkey + 136), 0);
    if ( !result )
    {
      *pcchValueName = enumRegFlagsa;
      if ( pcbData )
        *pcbData = v11;
      return RegEnumValueW(
               *((HKEY *)hUSkey + 2),
               dwIndex,
               pszValueName,
               pcchValueName,
               0LL,
               pdwType,
               (LPBYTE)pvData,
               pcbData);
    }
  }
  return result;
}
