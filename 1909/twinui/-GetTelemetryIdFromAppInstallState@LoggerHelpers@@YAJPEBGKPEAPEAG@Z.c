/*
 * XREFs of ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x1801C58C0
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801AC220 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromAppInstallState(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        _QWORD *a3,
        unsigned __int16 **a4)
{
  int v5; // edx
  int v6; // ebx
  const wchar_t *v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( (_DWORD)a2 )
  {
    v5 = (_DWORD)a2 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return (unsigned int)-2147024809;
      v7 = L"%s,3.1";
    }
    else
    {
      v7 = L"%s,1.1";
    }
  }
  else
  {
    v7 = L"%s,2.1";
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)&v10,
         (__int64)v7,
         this,
         a4);
  if ( v6 >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    *a3 = v8;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v6;
}
