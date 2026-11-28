/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x69BC6780
 * Callers:
 *     ?CreateObservableProperty@CObservableObjectFactory@@UAGJPAUHSTRING__@@PAUIInspectable@@PAUIPropertyValueProvider@Storage@Internal@Windows@@IPAPAUICustomProperty@Data@Xaml@UI@7@@Z @ 0x69BC8B70 (-CreateObservableProperty@CObservableObjectFactory@@UAGJPAUHSTRING__@@PAUIInspectable@@PAUIPrope.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0CObservableProperty@@QAE@XZ @ 0x69BC73E5 (--0CObservableProperty@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984 (-RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable * &,unsigned int &,Windows::Internal::Storage::IPropertyValueProvider * &>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        struct Windows::Internal::Storage::IPropertyValueProvider **a5)
{
  void *v7; // eax
  int v8; // edi
  CObservableProperty *v9; // eax
  CObservableProperty *v10; // esi
  const unsigned __int16 *v12; // [esp-10h] [ebp-24h]
  void *v13; // [esp+Ch] [ebp-8h] BYREF
  CObservableProperty *v14; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v7 = operator new(0x28u);
  v13 = v7;
  if ( v7 )
  {
    v9 = CObservableProperty::CObservableProperty((CObservableProperty *)v7);
    v14 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v14, (int)v9);
    v13 = 0;
    v12 = *a2;
    v10 = v14;
    v8 = CObservableProperty::RuntimeClassInitialize(v14, v12, *a3, *a4, *a5);
    if ( v8 >= 0 )
      v8 = (**(int (__thiscall ***)(_DWORD, CObservableProperty *, GUID *, _DWORD *))v10)(
             **(_DWORD **)v10,
             v10,
             &_GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
             a1);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v14);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v13);
  return v8;
}
