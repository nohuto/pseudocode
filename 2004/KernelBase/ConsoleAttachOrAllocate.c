/*
 * XREFs of ConsoleAttachOrAllocate @ 0x1800FC4E0
 * Callers:
 *     ConsoleAllocate @ 0x18000F86C (ConsoleAllocate.c)
 *     AttachConsole @ 0x1800FC430 (AttachConsole.c)
 * Callees:
 *     ConsoleCreateStandardIoObjects @ 0x18000D8F4 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleCreateHandle @ 0x18000FA80 (ConsoleCreateHandle.c)
 *     ConsoleCreateConnectionObject @ 0x1800124D8 (ConsoleCreateConnectionObject.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x18008C124 (ConsoleSanitizeStandardIoObjects.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800FC648 (ConsoleCleanupConnectionState.c)
 */

__int64 __fastcall ConsoleAttachOrAllocate(__int64 a1, __int64 a2)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  __int64 *v4; // r9
  unsigned __int16 v5; // ax
  char *v6; // r8
  unsigned __int16 Length; // ax
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  int v10; // eax
  HANDLE v11; // rcx
  unsigned int v12; // ebx
  HANDLE v13; // rax
  int StandardIoObjects; // eax
  HANDLE Handle; // [rsp+30h] [rbp-258h] BYREF
  __int64 v16; // [rsp+38h] [rbp-250h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-248h] BYREF
  _WORD v18[264]; // [rsp+50h] [rbp-238h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( a2 )
  {
    v16 = a2;
    v4 = &v16;
    v5 = 8;
    v6 = "attach";
  }
  else
  {
    Length = 518;
    if ( ProcessParameters->DesktopInfo.Length <= 0x206u )
      Length = ProcessParameters->DesktopInfo.Length;
    v8 = Length;
    memcpy_0(v18, ProcessParameters->DesktopInfo.Buffer, Length);
    v4 = (__int64 *)v18;
    v5 = 520;
    v6 = "broker";
    v18[v8 >> 1] = 0;
  }
  result = ConsoleCreateConnectionObject(&Handle, 0LL, v6, v4, v5);
  if ( (int)result >= 0 )
  {
    v10 = ConsoleCreateHandle(&FileHandle, Handle, L"\\Reference", 0, 1);
    v11 = Handle;
    v12 = v10;
    if ( v10 < 0 )
    {
      NtClose(Handle);
      return v12;
    }
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_OWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_BYTE *)(a1 + 48) = v11 != 0LL;
    v13 = FileHandle;
    *(_QWORD *)(a1 + 8) = v11;
    *(_QWORD *)(a1 + 16) = v13;
    if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
      StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
    else
      StandardIoObjects = ConsoleCreateStandardIoObjects(a1);
    v12 = StandardIoObjects;
    if ( StandardIoObjects < 0 )
    {
      ConsoleCleanupConnectionState(a1);
      return v12;
    }
    return 0LL;
  }
  return result;
}
