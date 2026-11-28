/*
 * XREFs of ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x180445700
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ @ 0x180122740 (-Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180443AA8 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     ??_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z @ 0x1804432E8 (--_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::Release(CFreeThreadedConflictDialogProxyWrapper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFreeThreadedConflictDialogProxyWrapper::`scalar deleting destructor'(this);
  return v1;
}
