/*
 * XREFs of ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803E0408
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803DF2C4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?Register@CDUIHost@@SAJXZ @ 0x1803E0540 (-Register@CDUIHost@@SAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1803DEB0C (-Create@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@Dir.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
        struct DirectUI::IClassInfo *a1,
        __int64 a2,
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
  DirectUI::ClassInfoBase *v11; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  struct DirectUI::IClassInfo *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = 0;
  if ( DirectUI::TouchHWNDElement::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchHWNDElement::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchHWNDElement::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v15, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v14, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"CDUIHost", 0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Create(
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
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v11 + 88LL))(v11);
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v15);
  }
  return (unsigned int)v3;
}
