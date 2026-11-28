/*
 * XREFs of ?Release@CPenProcess@@QEAAKXZ @ 0x18001FB58
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006060 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C1A8 (--3@YAXPEAX@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18001F14C (--1CPenProcess@@QEAA@XZ.c)
 */

__int64 __fastcall CPenProcess::Release(CPenProcess *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 282);
  if ( !v2 && this )
  {
    CPenProcess::~CPenProcess(this);
    operator delete(this);
  }
  return v2;
}
