/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItemCollection@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItemCollection@@@Z @ 0x69BC68B8
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9260 (-GetCustomProperty@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@U.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??0CObservableProperty@@QAE@XZ @ 0x69BC73E5 (--0CObservableProperty@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984 (-RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        int a5)
{
  void *v7; // eax
  int v8; // edi
  CObservableProperty *v9; // eax
  CObservableProperty *v10; // esi
  void *v12; // [esp+Ch] [ebp-8h] BYREF
  CObservableProperty *v13; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v7 = operator new(0x28u);
  v12 = v7;
  if ( v7 )
  {
    v9 = CObservableProperty::CObservableProperty((CObservableProperty *)v7);
    v13 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v13, (int)v9);
    v12 = 0;
    v10 = v13;
    v8 = CObservableProperty::RuntimeClassInitialize(
           v13,
           *a2,
           *a3,
           *a4,
           *(_DWORD *)a5 != 0 ? (struct Windows::Internal::Storage::IPropertyValueProvider *)(*(_DWORD *)a5 + 20) : 0);
    if ( v8 >= 0 )
      v8 = (**(int (__thiscall ***)(_DWORD, CObservableProperty *, GUID *, _DWORD *))v10)(
             **(_DWORD **)v10,
             v10,
             &_GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
             a1);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v13);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v12);
  return v8;
}
