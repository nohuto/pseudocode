/*
 * XREFs of SHEnumStringValueW @ 0x1800538D8
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180053780 (-InitializeExclusionList@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnumStringValueW(
        HKEY hkey,
        DWORD dwIndex,
        wchar_t *pszValueName,
        unsigned int *pcchValueName,
        unsigned int *pdwType,
        wchar_t *pszData,
        unsigned int *pcchData)
{
  unsigned int *v7; // rsi
  unsigned int v10; // r10d
  unsigned int v11; // edi
  unsigned __int64 v12; // r8
  int v13; // eax
  signed int v14; // edx
  LSTATUS v15; // eax
  unsigned int v16; // r8d
  DWORD dwType[6]; // [rsp+40h] [rbp-18h] BYREF

  v7 = pcchData;
  dwType[0] = 0;
  v10 = 0;
  v11 = *pcchData;
  if ( *pcchData && *pcchValueName )
  {
    v12 = 2LL * v11;
    v13 = -1;
    if ( v12 <= 0xFFFFFFFF )
      v13 = 2 * v11;
    LODWORD(pcchData) = v13;
    v14 = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
  }
  else
  {
    v14 = -2147024809;
  }
  if ( v14 >= 0 )
  {
    v15 = RegEnumValueW(hkey, dwIndex, pszValueName, pcchValueName, 0LL, dwType, (LPBYTE)pszData, (LPDWORD)&pcchData);
    v14 = v15;
    if ( v15 > 0 )
      v14 = (unsigned __int16)v15 | 0x80070000;
    v10 = dwType[0];
    if ( v14 >= 0 )
    {
      if ( ((dwType[0] - 1) & 0xFFFFFFFA) != 0 || dwType[0] == 5 )
      {
        v14 = -2147023266;
      }
      else
      {
        v14 = 0;
        v16 = (unsigned int)pcchData >> 1;
        if ( pszData[((unsigned int)pcchData >> 1) - 1] )
        {
          if ( ++v16 > v11 )
            v14 = -2147024662;
          else
            pszData[v16 - 1] = 0;
        }
        *v7 = v16;
      }
    }
  }
  if ( pdwType )
    *pdwType = v10;
  return (unsigned int)v14;
}
