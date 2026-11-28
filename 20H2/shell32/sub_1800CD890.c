/*
 * XREFs of sub_1800CD890 @ 0x1800CD890
 * Callers:
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 */

__int64 sub_1800CD890()
{
  unsigned int v0; // esi
  HANDLE CurrentProcess; // rdi
  HANDLE CurrentThread; // rbx
  __int64 v3; // rax

  v0 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    CurrentProcess = GetCurrentProcess();
    CurrentThread = GetCurrentThread();
    v0 = -2147467259;
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    if ( DuplicateHandle(CurrentProcess, CurrentThread, CurrentProcess, (LPHANDLE)(v3 + 1328), 2u, 0, 0) )
      return 0;
  }
  return v0;
}
