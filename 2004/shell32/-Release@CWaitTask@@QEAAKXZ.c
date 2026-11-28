/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ @ 0x18008E72C
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x18008E670 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18008E6B0 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800AFDD0 (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCWaitTask@@AEAAPEAXI@Z @ 0x18008E758 (--_GCWaitTask@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
    CWaitTask::`scalar deleting destructor'(this, a2);
  return v2;
}
