/*
 * XREFs of ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A5C4C
 * Callers:
 *     ?Register@?$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V?$StandardCreator@VProgressTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A6414 (-Register@-$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V-$StandardCreator@VProgressTile@@@Di.c)
 *     ?Register@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A653C (-Register@-$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V-$StandardCreator@VQuickLinkTile@@@.c)
 *     ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A67B0 (-Register@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile.c)
 *     ?Register@AnimatedTouchButton@@SAJXZ @ 0x1803A6A30 (-Register@AnimatedTouchButton@@SAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1803A40EC (-Create@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAnimatedTou.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
        _RTL_CRITICAL_SECTION *hModule,
        DirectUI::IClassInfo *pszName,
        const DirectUI::PropertyInfo **ppPI,
        unsigned int cPI)
{
  int v4; // ebx
  DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton> > *v5; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton> > *v8; // rcx
  struct DirectUI::IClassInfo *v9; // rax
  const wchar_t *v10; // rdx
  HINSTANCE__ *v11; // rcx
  bool v12; // r8
  const DirectUI::PropertyInfo *const *v13; // r9
  DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton> > *v14; // rdi
  unsigned int ppPIa; // [rsp+20h] [rbp-28h]
  DirectUI::CritSecLock lock; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::IClassInfo *pCI; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton> > *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = (DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton> > *)ppPI;
  pCI = pszName;
  lock._pacs = hModule;
  v4 = 0;
  if ( DirectUI::TouchButton::GetClassInfoPtr((DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton> > *)hModule) )
  {
    ClassInfoPtr = DirectUI::TouchButton::GetClassInfoPtr(v5);
    ClassInfoPtr->AddRef(ClassInfoPtr);
  }
  else
  {
    v4 = DirectUI::TouchButton::Register();
  }
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock(&lock, FactoryLock);
    v9 = DirectUI::TouchButton::GetClassInfoPtr(v8);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &pCI,
           0LL,
           0,
           v9,
           (HINSTANCE)&CLSID_OpenControlPanel,
           L"AnimatedTouchButton",
           0) )
    {
      v4 = 0;
      AnimatedTouchButton::s_pClassInfo = pCI;
    }
    else
    {
      AnimatedTouchButton::s_pClassInfo = 0LL;
      v4 = DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Create(
             v11,
             v10,
             v12,
             v13,
             ppPIa,
             (DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > **)&v19);
      if ( v4 >= 0 )
      {
        v14 = v19;
        v4 = DirectUI::ClassInfoBase::Register(v19);
        if ( v4 < 0 )
          v14->Destroy(v14);
        else
          AnimatedTouchButton::s_pClassInfo = v14;
      }
    }
    DirectUI::CritSecLock::~CritSecLock(&lock);
  }
  return (unsigned int)v4;
}
