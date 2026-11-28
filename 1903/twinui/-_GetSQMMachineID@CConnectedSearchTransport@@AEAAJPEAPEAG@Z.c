/*
 * XREFs of ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801C03BC
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BFA64 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMMachineID(
        CConnectedSearchTransport *this,
        wchar_t **ppszSQMMachineID)
{
  int String; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMMachineId; // [rsp+30h] [rbp-248h] BYREF
  wchar_t szTempString[264]; // [rsp+50h] [rbp-228h] BYREF

  *ppszSQMMachineID = 0LL;
  memset(&spszSQMMachineId, 0, sizeof(spszSQMMachineId));
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             2u,
             szTempString,
             0x104u);
  if ( String >= 0 )
  {
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &spszSQMMachineId,
               szTempString,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( String >= 0 )
    {
      pszStringData = spszSQMMachineId._pszStringData;
      memset(&spszSQMMachineId, 0, sizeof(spszSQMMachineId));
      *ppszSQMMachineID = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMMachineId);
  return (unsigned int)String;
}
