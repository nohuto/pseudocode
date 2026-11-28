/*
 * XREFs of ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z @ 0x69BCA340 (-NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z.c)
 *     ?NotifyPropertyChanged@CObservableItemCollection@@UAGJPAUHSTRING__@@@Z @ 0x69BCA440 (-NotifyPropertyChanged@CObservableItemCollection@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z @ 0x69BCE471 (-_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5 (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x69BC7196 (--0-$RuntimeClass@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
        _DWORD *a1,
        int *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  HRESULT v6; // edi
  void *v7; // esi
  int v9; // [esp+10h] [ebp-14h] BYREF
  void *v10[4]; // [esp+14h] [ebp-10h] BYREF

  *a1 = 0;
  v4 = operator new(0x14u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>(v4);
  v10[3] = (void *)-1;
  v10[0] = 0;
  *v5 = &CPropertyChangedEventArgs::`vftable'{for `Windows::UI::Xaml::Data::IPropertyChangedEventArgs'};
  v5[4] = 0;
  v5[1] = &CPropertyChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  Microsoft::WRL::ComPtr<IUnknown>::Attach(v10, (int)v5);
  v7 = v10[0];
  v9 = *a2;
  v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)v10[0] + 4, (const WCHAR **)&v9, v9);
  if ( v6 >= 0 )
  {
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  return v6;
}
