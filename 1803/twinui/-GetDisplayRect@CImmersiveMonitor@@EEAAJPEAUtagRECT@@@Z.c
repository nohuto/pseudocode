/*
 * XREFs of ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CEB0
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180013FDC (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRect(CImmersiveMonitor *this, struct tagRECT *a2)
{
  struct tagRECT *v4; // rax
  unsigned int v5; // edi

  AcquireSRWLockShared(&SRWLock);
  SetRectEmpty(a2);
  v4 = (struct tagRECT *)*((_QWORD *)this + 9);
  v5 = -2147023435;
  if ( v4 )
  {
    v5 = 0;
    *a2 = v4[3];
  }
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
