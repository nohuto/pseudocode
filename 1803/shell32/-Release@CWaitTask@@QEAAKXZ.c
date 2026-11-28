/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ @ 0x1800D83E4
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800D81D0 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800D8240 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800D84AC (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CloseHandle(*((HANDLE *)this + 2));
    v3 = (void *)*((_QWORD *)this + 1);
    if ( v3 )
      UnregisterWait(v3);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
