/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801C0494
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BFA64 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BFB60 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, wchar_t **ppszSQMUserID)
{
  HRESULT String; // eax
  int v4; // ebx
  wchar_t *cchStringData; // rdi
  int v6; // eax
  RPC_STATUS v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMUserId; // [rsp+30h] [rbp-D8h] BYREF
  _GUID guidValue; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t szTempString[268]; // [rsp+60h] [rbp-A8h] BYREF

  *ppszSQMUserID = 0LL;
  String = SHRegGetStringEx(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             2u,
             &szTempString[4],
             0x104u);
  v4 = String;
  if ( String >= 0 )
  {
    spszSQMUserId._cchStringData = 0LL;
    spszSQMUserId._cchStringDataCapacity = 0LL;
    *(_QWORD *)&guidValue.Data1 = 0LL;
    if ( szTempString[4] == 123 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserId._cchStringData,
             &szTempString[4],
             0xFFFFFFFFFFFFFFFFuLL);
      cchStringData = (wchar_t *)spszSQMUserId._cchStringData;
    }
    else
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserId._cchStringData,
             (wchar_t *)L"{%s}",
             &szTempString[4]);
      if ( v4 < 0 )
        goto LABEL_16;
      cchStringData = (wchar_t *)spszSQMUserId._cchStringData;
      v6 = SHRegSetString(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             (BYTE *)spszSQMUserId._cchStringData);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      *ppszSQMUserID = cchStringData;
LABEL_15:
      spszSQMUserId._cchStringData = 0LL;
      spszSQMUserId._cchStringDataCapacity = 0LL;
      *(_QWORD *)&guidValue.Data1 = 0LL;
    }
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserId._cchStringData);
    return (unsigned int)v4;
  }
  if ( String == -2147024894 )
  {
    v7 = UuidCreate((UUID *)guidValue.Data4);
    v4 = v7;
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( v4 >= 0 )
    {
      spszSQMUserId._cchStringData = 0LL;
      spszSQMUserId._cchStringDataCapacity = 0LL;
      *(_QWORD *)&guidValue.Data1 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSQMUserId._cchStringData);
      spszSQMUserId._cchStringDataCapacity = -1LL;
      *(_QWORD *)&guidValue.Data1 = -1LL;
      v4 = StringFromCLSID((const IID *const)guidValue.Data4, (LPOLESTR *)&spszSQMUserId._cchStringData);
      if ( v4 < 0 )
        goto LABEL_16;
      v4 = SHRegSetString(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             (BYTE *)spszSQMUserId._cchStringData);
      if ( v4 < 0 )
        goto LABEL_16;
      *ppszSQMUserID = (wchar_t *)spszSQMUserId._cchStringData;
      goto LABEL_15;
    }
  }
  return (unsigned int)v4;
}
