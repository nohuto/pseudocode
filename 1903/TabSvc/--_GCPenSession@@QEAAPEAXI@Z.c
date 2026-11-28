/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x180013EAC
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B980 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180017A28 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180019998 (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000BE8C (--3@YAXPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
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
