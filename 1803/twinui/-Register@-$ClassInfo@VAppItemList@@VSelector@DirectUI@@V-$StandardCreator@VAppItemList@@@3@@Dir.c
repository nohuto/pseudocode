/*
 * XREFs of ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801E3948
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF588 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801E385C (-Create@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Direc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = 0;
  if ( DirectUI::Selector::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Selector::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::Selector::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::Selector::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"AppItemList", 0) )
    {
      v3 = 0;
      AppItemList::s_pClassInfo = v15;
    }
    else
    {
      AppItemList::s_pClassInfo = 0LL;
      v3 = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             &v16);
      if ( v3 >= 0 )
      {
        v11 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          AppItemList::s_pClassInfo = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
