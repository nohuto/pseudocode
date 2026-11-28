/*
 * XREFs of ?Register@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18016FAD8
 * Callers:
 *     ?Register@AutoPlayTile@@SAJXZ @ 0x18016FC30 (-Register@AutoPlayTile@@SAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18016E4A0 (-Create@-$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V-$StandardCreator@VAutoPlayTile@@@3@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::Register(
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
  DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *v14; // rdi
  unsigned int ppPIa; // [rsp+20h] [rbp-28h]
  DirectUI::CritSecLock lock; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::IClassInfo *pCI; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = (DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *)ppPI;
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
    if ( DirectUI::ClassInfoBase::ClassExist(&pCI, 0LL, 0, v9, (HINSTANCE)&CLSID_OpenControlPanel, L"AutoPlayTile", 0) )
    {
      v4 = 0;
      AutoPlayTile::s_pClassInfo = pCI;
    }
    else
    {
      AutoPlayTile::s_pClassInfo = 0LL;
      v4 = DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::Create(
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
          AutoPlayTile::s_pClassInfo = v14;
      }
    }
    DirectUI::CritSecLock::~CritSecLock(&lock);
  }
  return (unsigned int)v4;
}
