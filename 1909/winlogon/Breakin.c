/*
 * XREFs of Breakin @ 0x14008D2B0
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x1400657F0 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Breakin(DWORD a1)
{
  HANDLE v1; // rax
  void *v2; // rdi
  HMODULE ModuleHandleW; // rax
  DWORD (__cdecl *ProcAddress)(LPVOID); // rax
  HANDLE v5; // rax
  void *v6; // rbx
  DWORD ThreadId; // [rsp+50h] [rbp+8h] BYREF

  ThreadId = a1;
  v1 = OpenProcess(0x43Au, 0, g_BreakinProcessId);
  v2 = v1;
  if ( v1 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW )
    {
      ProcAddress = (DWORD (__cdecl *)(LPVOID))GetProcAddress(ModuleHandleW, "DbgBreakPoint");
      if ( ProcAddress )
      {
        v5 = CreateRemoteThread(v2, 0LL, 0x8000uLL, ProcAddress, 0LL, 4u, &ThreadId);
        v6 = v5;
        if ( v5 )
        {
          SetThreadPriority(v5, 2);
          ResumeThread(v6);
          CloseHandle(v6);
        }
      }
    }
    LODWORD(v1) = CloseHandle(v2);
  }
  return (int)v1;
}
