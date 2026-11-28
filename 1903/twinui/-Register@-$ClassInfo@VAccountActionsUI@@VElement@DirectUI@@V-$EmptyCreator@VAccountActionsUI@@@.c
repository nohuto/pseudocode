/*
 * XREFs of ?Register@?$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountActionsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180382C70
 * Callers:
 *     ?Register@AccountActionsUI@@SAJXZ @ 0x180382DC0 (-Register@AccountActionsUI@@SAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountActionsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18038255C (-Create@-$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V-$EmptyCreator@VAccountActionsUI@@@3@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI>>::Register(
        _RTL_CRITICAL_SECTION *hModule,
        DirectUI::IClassInfo *pszName,
        const DirectUI::PropertyInfo **ppPI,
        unsigned int cPI)
{
  int v4; // ebx
  DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *v5; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *v8; // rcx
  struct DirectUI::IClassInfo *v9; // rax
  const wchar_t *v10; // rdx
  HINSTANCE__ *v11; // rcx
  bool v12; // r8
  const DirectUI::PropertyInfo *const *v13; // r9
  DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI> > *v14; // rdi
  unsigned int ppPIa; // [rsp+20h] [rbp-28h]
  DirectUI::CritSecLock lock; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::IClassInfo *pCI; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI> > *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = (DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI> > *)ppPI;
  pCI = pszName;
  lock._pacs = hModule;
  v4 = 0;
  if ( DirectUI::Element::GetClassInfoPtr((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)hModule) )
  {
    ClassInfoPtr = DirectUI::Element::GetClassInfoPtr(v5);
    ClassInfoPtr->AddRef(ClassInfoPtr);
  }
  else
  {
    v4 = DirectUI::Element::Register();
  }
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock(&lock, FactoryLock);
    v9 = DirectUI::Element::GetClassInfoPtr(v8);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &pCI,
           0LL,
           0,
           v9,
           (HINSTANCE)&CLSID_OpenControlPanel,
           L"AccountActionsUI",
           0) )
    {
      v4 = 0;
      AccountActionsUI::s_pClassInfo = pCI;
    }
    else
    {
      AccountActionsUI::s_pClassInfo = 0LL;
      v4 = DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI>>::Create(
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
          AccountActionsUI::s_pClassInfo = v14;
      }
    }
    DirectUI::CritSecLock::~CritSecLock(&lock);
  }
  return (unsigned int)v4;
}
