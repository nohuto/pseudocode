/*
 * XREFs of ??1CAppListTileElement@@EEAA@XZ @ 0x1802ACF98
 * Callers:
 *     ??_ECAppListTileElement@@EEAAPEAXI@Z @ 0x1802AD110 (--_ECAppListTileElement@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013B4A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A7130 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802A7130.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802AE070 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802AE070.c)
 */

void __fastcall CAppListTileElement::~CAppListTileElement(CAppListTileElement *this)
{
  shell::TaskScheduler *obj; // rcx
  CAppListTileRearrangeBehavior *ptr; // rcx
  CMouseGestureProvider *v4; // rcx
  CCrossSlideGestureProvider *v5; // rcx
  CTileActivateBehavior *v6; // rcx

  this->CElementWithProxy<DirectUI::TouchButton>::DirectUI::TouchButton::DirectUI::RichText::DirectUI::Element::__vftable = (CAppListTileElement_vtbl *)CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  this->IBaseTileElement::__vftable = (IBaseTileElement_vtbl *)CAppListTileElement::`vftable'{for `IBaseTileElement'};
  obj = this->_spScheduler._obj;
  this->_spScheduler._obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  CoTaskMemFree(this->_spszAppId._psz);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spAppExtension);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spsiDataSource);
  ptr = this->_spRearrangeBehavior.ptr_;
  if ( ptr )
  {
    this->_spRearrangeBehavior.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(ptr);
  }
  v4 = this->_spMouseProvider.ptr_;
  if ( v4 )
  {
    this->_spMouseProvider.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spCrossSlideProvider.ptr_;
  if ( v5 )
  {
    this->_spCrossSlideProvider.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(v5);
  }
  v6 = this->_spActivateBehavior.ptr_;
  if ( v6 )
  {
    this->_spActivateBehavior.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v6);
  }
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(this);
}
