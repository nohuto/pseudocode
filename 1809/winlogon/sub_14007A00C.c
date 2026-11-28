/*
 * XREFs of sub_14007A00C @ 0x14007A00C
 * Callers:
 *     sub_140057080 @ 0x140057080 (sub_140057080.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_14007A00C(DWORD a1)
{
  HANDLE v1; // rax
  void *v2; // rdi
  HMODULE ModuleHandleW; // rax
  void (*DbgBreakPoint)(void); // rax
  HANDLE v5; // rax
  void *v6; // rbx
  DWORD ThreadId; // [rsp+50h] [rbp+8h] BYREF

  ThreadId = a1;
  v1 = OpenProcess(0x43Au, 0, dword_1400AB2F4);
  v2 = v1;
  if ( v1 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW )
    {
      DbgBreakPoint = (void (*)(void))GetProcAddress(ModuleHandleW, "DbgBreakPoint");
      if ( DbgBreakPoint )
      {
        v5 = CreateRemoteThread(v2, 0LL, 0x8000uLL, (LPTHREAD_START_ROUTINE)DbgBreakPoint, 0LL, 4u, &ThreadId);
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
