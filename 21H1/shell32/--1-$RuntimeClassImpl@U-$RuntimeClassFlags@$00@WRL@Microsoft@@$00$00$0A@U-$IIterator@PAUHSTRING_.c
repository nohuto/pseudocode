/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x6998872F
 * Callers:
 *     ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ @ 0x69988752 (--1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69988C80 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsage@ApplicationDefault.c)
 *     ??_E?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAEPAXI@Z @ 0x69B9A3D0 (--_E-$SimpleVectorIterator@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAU.c)
 *     ??_GCApplicationUsage@@UAEPAXI@Z @ 0x69BCF740 (--_GCApplicationUsage@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::FtmBase>(
        int *this)
{
  if ( this[7] < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(2 * this[7]);
  return Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(this + 5);
}
