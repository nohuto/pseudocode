/*
 * XREFs of ??_GCObservableItemSink@@EAEPAXI@Z @ 0x69BC7F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CObservableItemSink *__thiscall CObservableItemSink::`scalar deleting destructor'(CObservableItemSink *this, char a2)
{
  *(_DWORD *)this = &CObservableItemSink::`vftable'{for `IItemEventSink'};
  *((_DWORD *)this + 1) = &CObservableItemSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
