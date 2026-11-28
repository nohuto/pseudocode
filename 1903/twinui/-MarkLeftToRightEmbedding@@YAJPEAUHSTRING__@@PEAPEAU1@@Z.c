/*
 * XREFs of ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D8B44
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D9EA8 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801E27A0 (_lambda_1939aba7e9d54aaf897b0bd039d1f10b_--operator().c)
 *     _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801E2A08 (_lambda_700097f5babab61679a571f07398d633_--operator().c)
 *     _lambda_8ee7bee039b2de32755bef43769bb72a_::operator() @ 0x1801E2C84 (_lambda_8ee7bee039b2de32755bef43769bb72a_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall MarkLeftToRightEmbedding(HSTRING hstrRawString, HSTRING__ **phstrMarkedString)
{
  PCWSTR StringRawBuffer; // rax
  HRESULT String; // ebx
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMarkedString; // [rsp+20h] [rbp-28h] BYREF

  *phstrMarkedString = 0LL;
  memset(&spszMarkedString, 0, sizeof(spszMarkedString));
  StringRawBuffer = WindowsGetStringRawBuffer(hstrRawString, 0LL);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &spszMarkedString,
             (wchar_t *)&word_18052C960,
             StringRawBuffer);
  if ( String >= 0 )
  {
    cchStringData = spszMarkedString._cchStringData;
    if ( spszMarkedString._cchStringData == -1LL )
    {
      if ( spszMarkedString._pszStringData )
      {
        do
          ++cchStringData;
        while ( spszMarkedString._pszStringData[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      spszMarkedString._cchStringData = cchStringData;
    }
    String = WindowsCreateString(spszMarkedString._pszStringData, cchStringData, phstrMarkedString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMarkedString);
  return (unsigned int)String;
}
