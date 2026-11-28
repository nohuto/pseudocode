/*
 * XREFs of ??1CDelegatingTransfer@@EAE@XZ @ 0x69AC4AC8
 * Callers:
 *     ??_GCDelegatingTransfer@@EAEPAXI@Z @ 0x69AC4C20 (--_GCDelegatingTransfer@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDelegatingTransfer::~CDelegatingTransfer(CDelegatingTransfer *this)
{
  int v2; // ecx
  int v3; // ecx

  *(_DWORD *)this = &CDelegatingTransfer::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 1) = &CDelegatingTransfer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<ITransferSource2,ITransferSource,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IFileOperationContextConsumer>'};
  *((_DWORD *)this + 2) = &CDelegatingTransfer::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &CDelegatingTransfer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFileOperationContextConsumer>'};
  v2 = *((_DWORD *)this + 11);
  if ( v2 )
  {
    *((_DWORD *)this + 11) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 6) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  if ( *((int *)this + 5) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(2 * *((_DWORD *)this + 5));
}
