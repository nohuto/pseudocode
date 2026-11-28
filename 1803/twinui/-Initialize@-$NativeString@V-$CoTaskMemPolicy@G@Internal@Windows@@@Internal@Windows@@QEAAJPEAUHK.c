/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180144E7C
 * Callers:
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x180145F48 (-_LoadRequest@CAuthenticationManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18014C830 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18014CBDC (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x18014DD24 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x1801A6BC4 (_anonymous_namespace_--GetExternalAppName.c)
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18027B8C4 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E47D8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1803EB8F4 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180144EF8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_180144EF8.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        __int64 a4)
{
  LSTATUS v6; // eax
  signed int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(a1, hKey, a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
