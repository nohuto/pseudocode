/*
 * XREFs of SHRegGetUSValueW @ 0x18007AC60
 * Callers:
 *     SHRegGetBoolUSValueW @ 0x18007AA60 (SHRegGetBoolUSValueW.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C14C0 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     SHRegCloseUSKey @ 0x180023940 (SHRegCloseUSKey.c)
 *     SHRegOpenUSKeyW @ 0x1800242C0 (SHRegOpenUSKeyW.c)
 *     SHRegQueryUSValueW @ 0x18002C800 (SHRegQueryUSValueW.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

LSTATUS __stdcall SHRegGetUSValueW(
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD *v8; // rsi
  DWORD v11; // r15d
  DWORD v12; // r14d
  LSTATUS v13; // eax
  size_t v14; // rdi
  LSTATUS USValueW; // ebp
  void *v16; // r13

  v8 = pcbData;
  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  v13 = SHRegOpenUSKeyW(pszSubKey, 1u, 0LL, (PHUSKEY)&pcbData, fIgnoreHKCU);
  v14 = dwDefaultDataSize;
  USValueW = v13;
  v16 = pvDefaultData;
  if ( v13
    || (USValueW = SHRegQueryUSValueW(
                     pcbData,
                     pszValue,
                     pdwType,
                     pvData,
                     v8,
                     fIgnoreHKCU,
                     pvDefaultData,
                     dwDefaultDataSize),
        SHRegCloseUSKey(pcbData),
        USValueW) )
  {
    if ( v16 && (_DWORD)v14 && pvData && v11 >= (unsigned int)v14 )
    {
      memmove_0(pvData, v16, v14);
      if ( v8 )
        *v8 = v14;
      if ( pdwType )
        *pdwType = v12;
      return 0;
    }
  }
  return USValueW;
}
