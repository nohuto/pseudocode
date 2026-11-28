/*
 * XREFs of RegGetValueA @ 0x180054430
 * Callers:
 *     SHRegQueryUSValueA @ 0x180003310 (SHRegQueryUSValueA.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B0544 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 *     SHRegWriteUSValueA @ 0x1800FE640 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RestrictArguments @ 0x180054560 (RestrictArguments.c)
 *     QueryValueInternalA @ 0x1800545A0 (QueryValueInternalA.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

LSTATUS __stdcall RegGetValueA(
        HKEY hkey,
        LPCSTR lpSubKey,
        LPCSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  PVOID v7; // r14
  LPDWORD v9; // rsi
  DWORD v12; // ebp
  HKEY v13; // rcx
  LSTATUS ValueInternalA; // ebx
  unsigned int v16; // r9d

  v7 = pvData;
  v9 = pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  ValueInternalA = RestrictArguments(hkey, dwFlags, pvData, pcbData);
  if ( !ValueInternalA )
  {
    if ( !lpSubKey || !*lpSubKey )
    {
      ValueInternalA = QueryValueInternalA(v13, lpValue, dwFlags, pdwType, v7, v9);
      goto LABEL_7;
    }
    v16 = 1;
    if ( (dwFlags & 0x10000) != 0 )
    {
      v16 = 257;
    }
    else if ( (dwFlags & 0x20000) != 0 )
    {
      v16 = 513;
    }
    ValueInternalA = RegOpenKeyExInternalA(v13, lpSubKey, 0, v16, &pvData, 0LL);
    if ( !ValueInternalA )
    {
      ValueInternalA = QueryValueInternalA(pvData, lpValue, dwFlags, pdwType, v7, v9);
      RegCloseKey((HKEY)pvData);
LABEL_7:
      if ( !ValueInternalA )
        return ValueInternalA;
    }
  }
  if ( (dwFlags & 0x20000000) != 0 && v12 )
    memset_0(v7, 0, v12);
  return ValueInternalA;
}
