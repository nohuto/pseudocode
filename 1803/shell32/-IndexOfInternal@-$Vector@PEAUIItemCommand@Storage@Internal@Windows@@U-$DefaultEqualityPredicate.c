/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIItemCommand@Storage@25@IPEAU6725@PEAIPEAE@Z @ 0x180404E74
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIItemCommand@Storage@25@PEAIPEAE@Z @ 0x180404D20 (-IndexOf@-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIIt.c)
 * Callees:
 *     ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Storage@Internal@Windows@@0PEA_N@Z @ 0x1804028CC (--$-RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Stor.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOfInternal(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, CThreadBindCtxLifetime **),
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, CThreadBindCtxLifetime **),
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  bool v11; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v11 = 0;
  result = 0LL;
  if ( a3 )
  {
    while ( (int)result >= 0 )
    {
      result = XWinRT::InterfaceEquals::operator()<Windows::Internal::Storage::IItemCommand>(a1, a4, *a2, &v11);
      if ( (int)result >= 0 && v11 )
      {
        *a6 = 1;
        *a5 = v6;
        return result;
      }
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return result;
    }
  }
  return result;
}
