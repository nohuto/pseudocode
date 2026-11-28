/*
 * XREFs of SHRegQueryUSValueW @ 0x180035DF0
 * Callers:
 *     SHRegGetUSValueW @ 0x18005CA80 (SHRegGetUSValueW.c)
 * Callees:
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     QueryValueInternalW @ 0x180035C18 (QueryValueInternalW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006B010 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
 */

LSTATUS __stdcall SHRegQueryUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v12; // r15d
  DWORD v13; // r13d
  unsigned __int16 *v14; // r14
  LSTATUS result; // eax

  if ( pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  if ( pdwType )
    v13 = *pdwType;
  else
    v13 = 0;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
  {
    result = 87;
    goto LABEL_20;
  }
  if ( fIgnoreHKCU )
  {
    result = 2;
  }
  else
  {
    v14 = (unsigned __int16 *)((char *)hUSKey + 32);
    if ( _PrivUpdateUSKeyComponent(
           (HKEY *)hUSKey,
           (HKEY *)hUSKey + 1,
           (unsigned __int16 *)hUSKey + 16,
           *((_DWORD *)hUSKey + 136),
           0) )
    {
      goto LABEL_16;
    }
    if ( *(_QWORD *)hUSKey && (!pvData || pcbData) )
      result = QueryValueInternalW(*(HKEY *)hUSKey, pszValue, 0xFFFFu, pdwType, (BYTE *)pvData, pcbData);
    else
      result = 87;
  }
  if ( !result )
    return result;
  v14 = (unsigned __int16 *)((char *)hUSKey + 32);
LABEL_16:
  result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, v14, *((_DWORD *)hUSKey + 136), 0);
  if ( !result )
  {
    if ( pcbData )
      *pcbData = v12;
    result = RegGetValueW(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
LABEL_20:
    if ( !result )
      return result;
  }
  if ( pvDefaultData && dwDefaultDataSize && pvData && v12 >= dwDefaultDataSize )
  {
    memmove_0(pvData, pvDefaultData, dwDefaultDataSize);
    if ( pcbData )
      *pcbData = dwDefaultDataSize;
    if ( pdwType )
      *pdwType = v13;
    return 0;
  }
  return result;
}
