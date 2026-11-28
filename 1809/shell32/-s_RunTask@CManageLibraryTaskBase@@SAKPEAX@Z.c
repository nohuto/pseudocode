/*
 * XREFs of ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x1804D8410
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D76A8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryTaskBase::s_RunTask(CManageLibraryTaskBase *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Library_RunTaskThread_Start, a3);
  (*(void (__fastcall **)(CManageLibraryTaskBase *))(*(_QWORD *)a1 + 8LL))(a1);
  CManageLibraryTaskBase::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_Library_RunTaskThread_Stop, v5);
  return 0LL;
}
