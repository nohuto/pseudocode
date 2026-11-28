/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014C2C
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18001566C (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180018754 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001A8FC (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

CPenSession *__fastcall CPenSession::`scalar deleting destructor'(CPenSession *this)
{
  SH<void *,SH_HANDLE>::Reset((char *)this + 16);
  SH<void *,SH_HANDLE>::Reset((char *)this + 24);
  SH<void *,SH_HANDLE>::Reset((char *)this + 32);
  SH<void *,SH_HANDLE>::Reset((char *)this + 40);
  SH<void *,SH_HANDLE>::Reset((char *)this + 48);
  SH<void *,SH_HANDLE>::Reset((char *)this + 56);
  SH<void *,SH_HANDLE>::Reset((char *)this + 64);
  SH<void *,SH_HANDLE>::Reset((char *)this + 72);
  SH<void *,SH_HANDLE>::Reset((char *)this + 80);
  operator delete(this);
  return this;
}
