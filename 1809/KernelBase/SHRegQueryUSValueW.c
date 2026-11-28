/*
 * XREFs of SHRegQueryUSValueW @ 0x18002C800
 * Callers:
 *     SHRegGetUSValueW @ 0x18007AC60 (SHRegGetUSValueW.c)
 * Callees:
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     QueryValueInternalW @ 0x18002C69C (QueryValueInternalW.c)
 *     RestrictArguments @ 0x18002C9A0 (RestrictArguments.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006946C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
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
  DWORD v12; // ebp
  DWORD v13; // r15d
  HKEY v14; // rcx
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
    goto LABEL_17;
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
           0)
      || (unsigned int)RestrictArguments(*(_QWORD *)hUSKey, 0xFFFFLL, pvData, pcbData) )
    {
      goto LABEL_13;
    }
    result = QueryValueInternalW(v14, pszValue, 0xFFFF, pdwType, (BYTE *)pvData, pcbData);
  }
  if ( !result )
    return result;
LABEL_13:
  result = _PrivUpdateUSKeyComponent(
             (HKEY *)hUSKey + 2,
             (HKEY *)hUSKey + 3,
             (unsigned __int16 *)hUSKey + 16,
             *((_DWORD *)hUSKey + 136),
             0);
  if ( !result )
  {
    if ( pcbData )
      *pcbData = v12;
    result = RegGetValueW(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
LABEL_17:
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
