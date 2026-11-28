/*
 * XREFs of ?Register@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180089E08
 * Callers:
 *     ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18008914C (-Register@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@D.c)
 *     ?Register@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18008B458 (-Register@-$ClassInfo@VCAppControlHost@@VHWNDFloat@@V-$StandardCreator@VCAppControlHost@@@Direct.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A6088 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180089D80 (-Create@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat@@@3@@Di.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Register(
        __int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rcx
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v14; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  if ( DirectUI::ElementWithHWND::GetClassInfoPtr(a1) )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::ElementWithHWND::GetClassInfoPtr(v2);
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v1 = DirectUI::ElementWithHWND::Register();
  }
  if ( v1 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v16, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::ElementWithHWND::GetClassInfoPtr(v5);
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"HWNDFloat", 0) )
    {
      v1 = 0;
      HWNDFloat::Class = v15;
    }
    else
    {
      HWNDFloat::Class = 0LL;
      v1 = DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             &v14);
      if ( v1 >= 0 )
      {
        v11 = v14;
        v1 = DirectUI::ClassInfoBase::Register(v14);
        if ( v1 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          HWNDFloat::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v16);
  }
  return (unsigned int)v1;
}
