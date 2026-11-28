/*
 * XREFs of ConsoleAttachOrAllocate @ 0x1800F4210
 * Callers:
 *     ConsoleAllocate @ 0x180076D50 (ConsoleAllocate.c)
 *     AttachConsole @ 0x1800F4160 (AttachConsole.c)
 * Callees:
 *     ConsoleCreateConnectionObject @ 0x180019A98 (ConsoleCreateConnectionObject.c)
 *     ConsoleCreateStandardIoObjects @ 0x180076C88 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleCreateHandle @ 0x180076F5C (ConsoleCreateHandle.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x180085E90 (ConsoleSanitizeStandardIoObjects.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800F4374 (ConsoleCleanupConnectionState.c)
 */

__int64 __fastcall ConsoleAttachOrAllocate(void *a1, __int64 a2)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  __int64 *v4; // r9
  unsigned __int16 v5; // ax
  char *v6; // r8
  unsigned __int16 Length; // ax
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  int v10; // ebx
  bool v11; // zf
  int StandardIoObjects; // eax
  HANDLE Handle; // [rsp+30h] [rbp-258h] BYREF
  __int64 v14; // [rsp+38h] [rbp-250h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-248h] BYREF
  _WORD v16[264]; // [rsp+50h] [rbp-238h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( a2 )
  {
    v14 = a2;
    v4 = &v14;
    v5 = 8;
    v6 = "attach";
  }
  else
  {
    Length = 518;
    if ( ProcessParameters->DesktopInfo.Length <= 0x206u )
      Length = ProcessParameters->DesktopInfo.Length;
    v8 = Length;
    memcpy_0(v16, ProcessParameters->DesktopInfo.Buffer, Length);
    v4 = (__int64 *)v16;
    v5 = 520;
    v6 = "broker";
    v16[v8 >> 1] = 0;
  }
  result = ConsoleCreateConnectionObject(&Handle, 0LL, v6, v4, v5);
  if ( (int)result >= 0 )
  {
    v10 = ConsoleCreateHandle(&FileHandle, Handle, L"\\Reference", 0, 1);
    if ( v10 < 0 )
    {
      NtClose(Handle);
      return (unsigned int)v10;
    }
    memset_0(a1, 0, 0x38uLL);
    v11 = Handle == 0LL;
    *((_QWORD *)a1 + 1) = Handle;
    *((_BYTE *)a1 + 48) = !v11;
    *((_QWORD *)a1 + 2) = FileHandle;
    if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
      StandardIoObjects = ConsoleSanitizeStandardIoObjects((__int64)a1);
    else
      StandardIoObjects = ConsoleCreateStandardIoObjects((__int64)a1);
    v10 = StandardIoObjects;
    if ( StandardIoObjects < 0 )
    {
      ConsoleCleanupConnectionState(a1);
      return (unsigned int)v10;
    }
    return 0LL;
  }
  return result;
}
