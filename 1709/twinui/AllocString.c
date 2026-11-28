/*
 * XREFs of AllocString @ 0x1803A6AB0
 * Callers:
 *     ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1803A7350 (-GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1803A7630 (-GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall AllocString(wchar_t *pszValue, LPVOID *ppszResult)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  wchar_t *v6; // rax
  signed int v7; // ebx

  if ( ppszResult && (*ppszResult = 0LL, pszValue) && *pszValue )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszValue[v4] );
    v5 = v4 + 1;
    v6 = (wchar_t *)CoTaskMemAlloc(2 * v5);
    *ppszResult = v6;
    v7 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      v7 = StringCchCopyW(v6, v5, pszValue);
      if ( v7 < 0 )
      {
        CoTaskMemFree(*ppszResult);
        *ppszResult = 0LL;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
