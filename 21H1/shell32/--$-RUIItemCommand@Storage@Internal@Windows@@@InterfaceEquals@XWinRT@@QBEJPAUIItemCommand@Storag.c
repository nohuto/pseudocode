/*
 * XREFs of ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIItemCommand@Storage@Internal@Windows@@0PA_N@Z @ 0x69C563E7
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIItemCommand@Storage@25@IPAU6725@PAIPAE@Z @ 0x69C5899C (-IndexOfInternal@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall XWinRT::InterfaceEquals::operator()<Windows::Internal::Storage::IItemCommand>(
        _DWORD **a1,
        _DWORD **a2,
        bool *a3)
{
  int v3; // ebx
  CSafeServiceSite *v5; // [esp+18h] [ebp-18h] BYREF
  CSafeServiceSite *v6[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( a1 == a2 )
  {
    *a3 = 1;
  }
  else if ( a1 && a2 )
  {
    v5 = 0;
    v6[4] = (CSafeServiceSite *)1;
    v6[0] = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CSafeServiceSite **))**a1)(
           **a1,
           a1,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v5);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CSafeServiceSite **))**a2)(
             **a2,
             a2,
             &_GUID_00000000_0000_0000_c000_000000000046,
             v6);
      if ( v3 >= 0 )
        *a3 = v5 == v6[0];
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  else
  {
    *a3 = 0;
  }
  return v3;
}
