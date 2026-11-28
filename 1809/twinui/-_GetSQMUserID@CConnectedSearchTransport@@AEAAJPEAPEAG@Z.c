/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801A15C0
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801A0C5C (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18012DC70 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A0CFC (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, LPOLESTR *a2)
{
  LSTATUS String; // eax
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  int v6; // eax
  RPC_STATUS v7; // eax
  LPOLESTR lpsz; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h]
  UUID Uuid; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v13[264]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = 0LL;
  String = SHRegGetStringEx(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             2u,
             v13,
             0x104u);
  v4 = String;
  if ( String >= 0 )
  {
    lpsz = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( v13[0] == 123 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&lpsz,
             v13,
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = (unsigned __int16 *)lpsz;
    }
    else
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (unsigned __int16 **)&lpsz,
             (size_t *)L"{%s}",
             v13);
      if ( v4 < 0 )
        goto LABEL_16;
      v5 = (unsigned __int16 *)lpsz;
      v6 = SHRegSetString(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             (BYTE *)lpsz);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      *a2 = (LPOLESTR)v5;
LABEL_15:
      lpsz = 0LL;
      v10 = 0LL;
      v11 = 0LL;
    }
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    return (unsigned int)v4;
  }
  if ( String == -2147024894 )
  {
    v7 = UuidCreate(&Uuid);
    v4 = v7;
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( v4 >= 0 )
    {
      lpsz = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v10 = -1LL;
      v11 = -1LL;
      v4 = StringFromCLSID(&Uuid, &lpsz);
      if ( v4 < 0 )
        goto LABEL_16;
      v4 = SHRegSetString(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             (BYTE *)lpsz);
      if ( v4 < 0 )
        goto LABEL_16;
      *a2 = lpsz;
      goto LABEL_15;
    }
  }
  return (unsigned int)v4;
}
