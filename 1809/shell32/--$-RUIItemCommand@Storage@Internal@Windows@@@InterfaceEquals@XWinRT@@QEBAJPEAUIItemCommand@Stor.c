/*
 * XREFs of ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Storage@Internal@Windows@@0PEA_N@Z @ 0x180471F84
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIItemCommand@Storage@25@IPEAU6725@PEAIPEAE@Z @ 0x180474740 (-IndexOfInternal@-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::Internal::Storage::IItemCommand>(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        bool *a4)
{
  int v4; // ebp
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( a2 == a3 )
  {
    *a4 = 1;
  }
  else if ( a2 && a3 )
  {
    v10 = 0LL;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    v4 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
      v4 = (**a3)(a3, &GUID_00000000_0000_0000_c000_000000000046, &v9);
      if ( v4 >= 0 )
        *a4 = v10 == v9;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  }
  else
  {
    *a4 = a2 == a3;
  }
  return (unsigned int)v4;
}
