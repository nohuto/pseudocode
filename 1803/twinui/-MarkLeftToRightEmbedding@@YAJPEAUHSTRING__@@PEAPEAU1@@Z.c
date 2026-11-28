/*
 * XREFs of ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18016481C
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180165BC4 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18016DF58 (_lambda_3318e9c7ffc5df0108f16da6d203bd6d_--operator().c)
 *     _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x18016E20C (_lambda_5830ad5a92bbb85241a65ffe53ef9bde_--operator().c)
 *     _lambda_a4b318546a9f558888df5e18575e71e9_::operator() @ 0x18016E4FC (_lambda_a4b318546a9f558888df5e18575e71e9_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall MarkLeftToRightEmbedding(HSTRING a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  __int64 v5; // rax
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  UINT32 length[2]; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v9 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&sourceString,
             word_1804B4560,
             StringRawBuffer);
  if ( String >= 0 )
  {
    v5 = *(_QWORD *)length;
    if ( *(_QWORD *)length == -1LL )
    {
      if ( sourceString )
      {
        do
          ++v5;
        while ( sourceString[v5] );
      }
      else
      {
        v5 = 0LL;
      }
      *(_QWORD *)length = v5;
    }
    String = WindowsCreateString(sourceString, v5, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)String;
}
