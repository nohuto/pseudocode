/*
 * XREFs of ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x180537990
 * Callers:
 *     ?Release@CExecuteRunAppFilter@@W7EAAKXZ @ 0x180125DA0 (-Release@CExecuteRunAppFilter@@W7EAAKXZ.c)
 *     ?Release@CExecuteRunAppFilter@@WBA@EAAKXZ @ 0x180125DB0 (-Release@CExecuteRunAppFilter@@WBA@EAAKXZ.c)
 *     _ShellExecuteRunApp @ 0x180537AE0 (_ShellExecuteRunApp.c)
 * Callees:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180537818 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExecuteRunAppFilter::Release(CExecuteRunAppFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CExecuteRunAppFilter::`scalar deleting destructor'(this, 1);
  return v1;
}
