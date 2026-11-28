/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ @ 0x18001A8FC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018F90 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180019A40 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014C2C (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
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
      86LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 67); i = (unsigned int)(i + 1) )
  {
    SH<void *,SH_HANDLE>::Reset((char *)this + 8 * i + 592);
    v3 = *((_QWORD *)this + 32);
    v4 = *(CPenSession **)(v3 + 8 * i);
    if ( v4 )
    {
      CPenSession::`scalar deleting destructor'(v4);
      v3 = *((_QWORD *)this + 32);
    }
    *(_QWORD *)(v3 + 8 * i) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((char *)this + 120);
  SH<void *,SH_HANDLE>::Reset((char *)this + 136);
  SH<void *,SH_HANDLE>::Reset((char *)this + 128);
  SH<void *,SH_HANDLE>::Reset((char *)this + 144);
  SH<void *,SH_HANDLE>::Reset((char *)this + 152);
  SH<void *,SH_HANDLE>::Reset((char *)this + 160);
  SH<void *,SH_HANDLE>::Reset((char *)this + 112);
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
      87LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
}
