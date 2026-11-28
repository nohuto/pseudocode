/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803A6DDC
 * Callers:
 *     ??_G?$RuntimeClass@U?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIItemCommand@Storage@Internal@Windows@@@234@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803A7790 (--_G-$RuntimeClass@U-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation.c)
 *     ??_GCObservableProperty@@UEAAPEAXI@Z @ 0x1803A79F0 (--_GCObservableProperty@@UEAAPEAXI@Z.c)
 *     ??_G?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z @ 0x180474FD0 (--_G-$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemCommand@Sto.c)
 *     ??_G?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x180475020 (--_G-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemCom.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180210810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release((volatile signed __int32 *)(2 * v1));
  return result;
}
