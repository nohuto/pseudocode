/*
 * XREFs of ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1803AC150
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1803A52C0 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x1803A5394 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1803A5478 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1803A5478.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1802001C8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z @ 0x1803A6B4C (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1803AF674 (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 */

__int64 __fastcall CObservableProperty::RuntimeClassInitialize(
        CObservableProperty *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3,
        int a4,
        struct Windows::Internal::Storage::IPropertyValueProvider *a5)
{
  struct Windows::Internal::Storage::IPropertyValueProvider *v7; // rax
  struct Windows::Internal::Storage::IPropertyValueProvider *v9; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::operator=((__int64 *)this + 6, (__int64)a3);
  *((_DWORD *)this + 17) = a4;
  v7 = (struct Windows::Internal::Storage::IPropertyValueProvider *)*((_QWORD *)this + 7);
  if ( v7 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IPropertyValueProvider *))(*(_QWORD *)a5 + 8LL))(a5);
      v7 = (struct Windows::Internal::Storage::IPropertyValueProvider *)*((_QWORD *)this + 7);
    }
    v9 = v7;
    *((_QWORD *)this + 7) = a5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  CObservableProperty::_SetIsStream(this);
  return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (CObservableProperty *)((char *)this + 40),
           &v10);
}
