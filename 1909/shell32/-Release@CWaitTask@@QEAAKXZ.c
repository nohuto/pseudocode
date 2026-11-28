/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ @ 0x18006ACD8
 * Callers:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x18004C3F0 (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x18006AC20 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18006AC60 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     ??_GCWaitTask@@AEAAPEAXI@Z @ 0x18006AD04 (--_GCWaitTask@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
    CWaitTask::`scalar deleting destructor'(this, a2);
  return v2;
}
