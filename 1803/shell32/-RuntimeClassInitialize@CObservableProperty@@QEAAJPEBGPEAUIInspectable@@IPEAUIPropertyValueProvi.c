/*
 * XREFs of ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x18034760C
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x180341148 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x180341218 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1803412F8 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1803412F8.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801B6538 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x18034AA64 (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 */

__int64 __fastcall CObservableProperty::RuntimeClassInitialize(
        CObservableProperty *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3,
        int a4,
        struct Windows::Internal::Storage::IPropertyValueProvider *a5)
{
  struct Windows::Internal::Storage::IPropertyValueProvider *v8; // rax
  struct IInspectable *v10; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v11; // [rsp+28h] [rbp-20h] BYREF

  v11 = a2;
  if ( *((struct IInspectable **)this + 6) != a3 )
  {
    v10 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    v10 = (struct IInspectable *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  *((_DWORD *)this + 17) = a4;
  v8 = (struct Windows::Internal::Storage::IPropertyValueProvider *)*((_QWORD *)this + 7);
  if ( v8 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IPropertyValueProvider *))(*(_QWORD *)a5 + 8LL))(a5);
      v8 = (struct Windows::Internal::Storage::IPropertyValueProvider *)*((_QWORD *)this + 7);
    }
    v10 = (struct IInspectable *)v8;
    *((_QWORD *)this + 7) = a5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  CObservableProperty::_SetIsStream(this);
  return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (CObservableProperty *)((char *)this + 40),
           &v11);
}
