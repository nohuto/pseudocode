/*
 * XREFs of ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001B3A8
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180003A6C (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002B0E0 (-TabletHardwareQuery@@YA_NPEAK0@Z.c)
 */

void __fastcall CServiceModule::UpdateTabletHardwarePresenceStatus(CServiceModule *this)
{
  bool v2; // al
  unsigned int v3; // edx
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v2 = TabletHardwareQuery(&v6, &v7);
  v3 = v6;
  *((_DWORD *)this + 19) &= 0xFFFFFFF0;
  *((_DWORD *)this + 19) |= v3;
  v4 = v7;
  v5 = (void *)*((_QWORD *)this + 18);
  *((_BYTE *)this + 64) = v2;
  *((_DWORD *)this + 20) = v4;
  if ( v2 )
  {
    if ( v5 )
      SetEvent(v5);
  }
  else if ( v5 )
  {
    ResetEvent(v5);
  }
}
