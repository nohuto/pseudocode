/*
 * XREFs of ??$MakeAndInitialize@VLowDiskNotificationActivationCallback@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69A797E2
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A7A890 (-CreateInstance@-$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@@123@ABU_GUID@@PAPAX@Z @ 0x69A795AE (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationAc.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<LowDiskNotificationActivationCallback,IUnknown,>(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi
  void *v5; // ecx

  *this = 0;
  v2 = operator new(0xCu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  v2[2] = 1;
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v3 = &LowDiskNotificationActivationCallback::`vftable';
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INotificationActivationCallback>>(
         v3,
         this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release((int)v3);
  return v4;
}
