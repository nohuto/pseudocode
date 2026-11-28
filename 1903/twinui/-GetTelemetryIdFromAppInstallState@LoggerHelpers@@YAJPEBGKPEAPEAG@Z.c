/*
 * XREFs of ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x1801C6DD0
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801AD790 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromAppInstallState(
        const wchar_t *pszAppId,
        unsigned int ulInstallState,
        wchar_t **ppszTelemetryId)
{
  int v4; // edx
  int v5; // ebx
  wchar_t *v6; // rdx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-28h] BYREF

  *ppszTelemetryId = 0LL;
  if ( ulInstallState )
  {
    v4 = ulInstallState - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return (unsigned int)-2147024809;
      v6 = L"%s,3.1";
    }
    else
    {
      v6 = L"%s,1.1";
    }
  }
  else
  {
    v6 = (wchar_t *)L"%s,2.1";
  }
  memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &spszTelemetryId,
         v6,
         pszAppId);
  if ( v5 >= 0 )
  {
    pszStringData = spszTelemetryId._pszStringData;
    memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
    *ppszTelemetryId = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
  return (unsigned int)v5;
}
