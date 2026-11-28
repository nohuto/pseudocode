/*
 * XREFs of ??1CAppListTileElement@@EEAA@XZ @ 0x1802ABDE8
 * Callers:
 *     ??_ECAppListTileElement@@EEAAPEAXI@Z @ 0x1802ABF60 (--_ECAppListTileElement@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013C340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029BBBC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A5F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802A5F80.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ACEC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802ACEC0.c)
 */

void __fastcall CAppListTileElement::~CAppListTileElement(CAppListTileElement *this)
{
  shell::TaskScheduler *v2; // rcx
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  *((_QWORD *)this + 48) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 56);
  *((_QWORD *)this + 56) = 0LL;
  if ( v2 )
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  CoTaskMemFree(*((LPVOID *)this + 55));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 53);
  v4 = *((_QWORD *)this + 52);
  if ( v4 )
  {
    *((_QWORD *)this + 52) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      v4,
      v3);
  }
  v5 = *((_QWORD *)this + 51);
  if ( v5 )
  {
    *((_QWORD *)this + 51) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 50);
  if ( v6 )
  {
    *((_QWORD *)this + 50) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(v6);
  }
  v7 = *((_QWORD *)this + 49);
  if ( v7 )
  {
    *((_QWORD *)this + 49) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v7, v3);
  }
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>((CSafeElementProxy **)this);
}
