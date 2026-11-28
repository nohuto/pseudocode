/*
 * XREFs of ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800D479C
 * Callers:
 *     ?Register@CEditElement@@SAJXZ @ 0x180025770 (-Register@CEditElement@@SAJXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800C8A1C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800D46F8 (-Create@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@Dir.c)
 *     ?Register@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800D5508 (-Register@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat@@@3@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( HWNDFloat::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))HWNDFloat::Class)(HWNDFloat::Class);
  else
    v0 = DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           (const struct DirectUI::PropertyInfo *const *)&off_1805A0DB8,
           1u,
           HWNDFloat::Class,
           (HINSTANCE)&_ImageBase,
           L"InplaceEdit",
           0) )
    {
      CEditElement::Class = v10;
      v0 = 0;
    }
    else
    {
      CEditElement::Class = 0LL;
      v0 = DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Create(
             v3,
             v2,
             v4,
             v5,
             v8,
             &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          CEditElement::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
