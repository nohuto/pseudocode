/*
 * XREFs of SHRegQueryUSValueA @ 0x180003680
 * Callers:
 *     SHRegGetUSValueA @ 0x180003500 (SHRegGetUSValueA.c)
 * Callees:
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006A62C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegGetValueA @ 0x18006E2E0 (RegGetValueA.c)
 *     memmove_0 @ 0x180090E73 (memmove_0.c)
 */

LSTATUS __stdcall SHRegQueryUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v11; // ebp
  DWORD v12; // r12d
  HKEY *v13; // r14
  LSTATUS result; // eax

  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  if ( !hUSKey || (v13 = (HKEY *)((char *)hUSKey + 16), !*(_QWORD *)hUSKey) && !*v13 )
  {
    result = 87;
    goto LABEL_14;
  }
  if ( fIgnoreHKCU )
  {
    result = 2;
  }
  else
  {
    if ( _PrivUpdateUSKeyComponent(
           (HKEY *)hUSKey,
           (HKEY *)hUSKey + 1,
           (unsigned __int16 *)hUSKey + 16,
           *((_DWORD *)hUSKey + 136),
           0) )
    {
      goto LABEL_10;
    }
    result = RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
  }
  if ( !result )
    return result;
LABEL_10:
  result = _PrivUpdateUSKeyComponent(
             v13,
             (HKEY *)hUSKey + 3,
             (unsigned __int16 *)hUSKey + 16,
             *((_DWORD *)hUSKey + 136),
             0);
  if ( !result )
  {
    if ( pcbData )
      *pcbData = v11;
    result = RegGetValueA(*v13, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
LABEL_14:
    if ( !result )
      return result;
  }
  if ( pvDefaultData && dwDefaultDataSize && pvData && v11 >= dwDefaultDataSize )
  {
    memmove_0(pvData, pvDefaultData, dwDefaultDataSize);
    if ( pcbData )
      *pcbData = dwDefaultDataSize;
    if ( pdwType )
      *pdwType = v12;
    return 0;
  }
  return result;
}
