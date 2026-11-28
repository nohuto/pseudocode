/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18020B018
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1801F004C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x18020628C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18020628C.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18020C440 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x18020CB48 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=22
InputGlobalToolHandler *__fastcall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  CBacklightController **v2; // rsi
  CBacklightController *v3; // rax
  CBacklightController *v4; // rdi
  CBacklightController *v5; // rbx
  CBacklightController *v6; // rax
  CBacklightController *v7; // rcx
  _QWORD v9[4]; // [rsp+30h] [rbp-98h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+50h] [rbp-78h] BYREF

  v9[1] = -2LL;
  v9[2] = this;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 1000LL;
  *((_DWORD *)this + 3) = 500;
  v2 = (CBacklightController **)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v9[0] = (char *)this + 104;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode();
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = *(_QWORD *)this;
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_DWORD *)this + 6) = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v3 = (CBacklightController *)operator new(0x30uLL);
    v4 = v3;
    v9[0] = v3;
    if ( v3 )
    {
      *(_WORD *)v3 = 0;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
      *((_DWORD *)v3 + 10) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = v4;
    v9[0] = v4;
    v6 = v4;
    if ( v2 != v9 )
    {
      v5 = 0LL;
      v9[0] = 0LL;
      v7 = *v2;
      v6 = 0LL;
      if ( v4 != *v2 )
      {
        if ( v7 )
          operator delete(v7);
        *v2 = v4;
        v6 = 0LL;
      }
    }
    if ( v6 )
      operator delete(v5);
    if ( (int)CBacklightController::Initialize(*v2, (void (*)(void *))CXHHostAppManagerBase::v_OnActivation, 0LL) < 0 )
    {
      CBacklightController::Shutdown(*v2);
      if ( *v2 )
      {
        operator delete(*v2);
        *v2 = 0LL;
      }
    }
  }
  if ( *v2 )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x34u,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
  return this;
}
