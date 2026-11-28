/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ @ 0x180019998
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018240 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180018CD0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180013EAC (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::Stop(CServiceModule *this)
{
  __int64 i; // rdi
  __int64 v3; // rax
  CPenSession *v4; // rcx
  void *v5; // rcx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      88LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 71); i = (unsigned int)(i + 1) )
  {
    SH<void *,SH_HANDLE>::Reset((char *)this + 8 * i + 608);
    v3 = *((_QWORD *)this + 34);
    v4 = *(CPenSession **)(v3 + 8 * i);
    if ( v4 )
    {
      CPenSession::`scalar deleting destructor'(v4);
      v3 = *((_QWORD *)this + 34);
    }
    *(_QWORD *)(v3 + 8 * i) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((char *)this + 136);
  SH<void *,SH_HANDLE>::Reset((char *)this + 152);
  SH<void *,SH_HANDLE>::Reset((char *)this + 144);
  SH<void *,SH_HANDLE>::Reset((char *)this + 160);
  SH<void *,SH_HANDLE>::Reset((char *)this + 168);
  SH<void *,SH_HANDLE>::Reset((char *)this + 176);
  SH<void *,SH_HANDLE>::Reset((char *)this + 128);
  SH<void *,SH_HANDLE>::Reset((char *)this + 104);
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    UnregisterDeviceNotification(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((char *)this + 48);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      89LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
}
