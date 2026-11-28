/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x180414AD0
 * Callers:
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x180414930 (LambdaHelpers--CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___--Invoke.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C220 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x1801E9A50 (WPP_SF_dd_ea_1801E9A50.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x180415388 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x180415C74 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::LaunchHostApp(wil::details **this, const unsigned __int16 *a2)
{
  int v3; // eax
  bool v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  void *v8; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SetFullscreenCXHRunning(1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x189,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v3);
  v5 = CXHHostAppManagerBase::_LaunchHostApp((CXHHostAppManagerBase *)(this - 5), v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18D,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    v7 = SetFullscreenCXHRunning(0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18F,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v7);
    wil::details::SetEvent(*(this - 1), v8);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v10 = *((unsigned __int8 *)this - 15);
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_dbbba82cadae3b8099093e3378c960d0_Traceguids, v6, v10);
    }
  }
  (*((void (__fastcall **)(char *, _QWORD))*(this - 5) + 4))((char *)this - 40, v6);
  return v6;
}
