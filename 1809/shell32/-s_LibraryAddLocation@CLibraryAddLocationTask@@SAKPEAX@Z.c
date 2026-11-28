/*
 * XREFs of ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804D7250
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804D6AC4 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D6F34 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 */

__int64 __fastcall CLibraryAddLocationTask::s_LibraryAddLocation(CLibraryAddLocationTask *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Library_AddLocationThread_Start, a3);
  CLibraryAddLocationTask::_LibraryAddLocation(a1);
  if ( a1 )
    CLibraryAddLocationTask::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_Library_AddLocationThread_Stop, v5);
  return 0LL;
}
