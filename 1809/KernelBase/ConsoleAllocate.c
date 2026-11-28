/*
 * XREFs of ConsoleAllocate @ 0x180076D50
 * Callers:
 *     AllocConsole @ 0x180006C20 (AllocConsole.c)
 *     ConsoleInitialize @ 0x18001C88C (ConsoleInitialize.c)
 * Callees:
 *     ConsoleCreateConnectionObject @ 0x180019A98 (ConsoleCreateConnectionObject.c)
 *     ConsoleCreateStandardIoObjects @ 0x180076C88 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleCreateHandle @ 0x180076F5C (ConsoleCreateHandle.c)
 *     ConsoleLaunchServerProcess @ 0x180077040 (ConsoleLaunchServerProcess.c)
 *     RtlStringCbPrintfW @ 0x180077120 (RtlStringCbPrintfW.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x180085E90 (ConsoleSanitizeStandardIoObjects.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ConsoleAttachOrAllocate @ 0x1800F4210 (ConsoleAttachOrAllocate.c)
 *     ConsoleCleanupConnectionState @ 0x1800F4374 (ConsoleCleanupConnectionState.c)
 */

__int64 __fastcall ConsoleAllocate(void *a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  int v3; // edi
  bool v4; // zf
  int StandardIoObjects; // eax
  __int64 result; // rax
  HANDLE v7; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v11; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = ConsoleAttachOrAllocate(a1), (_DWORD)result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    RtlGetNtSystemRoot();
    RtlStringCbPrintfW(SourceString);
    RtlInitUnicodeString(&DestinationString, SourceString);
    ImagePathName = DestinationString;
    ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
    if ( (int)ConsoleCreateHandle(&Handle, 0) >= 0
      || (SystemInformation = 1,
          NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u),
          result = ConsoleCreateHandle(&Handle, 0),
          (int)result >= 0) )
    {
      v3 = ConsoleCreateHandle(&FileHandle, 1);
      if ( v3 < 0 )
      {
        v7 = Handle;
      }
      else
      {
        v3 = ConsoleLaunchServerProcess(&ImagePathName);
        NtClose(Handle);
        if ( v3 >= 0 )
        {
          v3 = ConsoleCreateConnectionObject(&v11, FileHandle, 0LL, 0LL, 0);
          if ( v3 >= 0 )
          {
            memset_0(a1, 0, 0x38uLL);
            v4 = v11 == 0LL;
            *((_QWORD *)a1 + 1) = v11;
            *((_BYTE *)a1 + 48) = !v4;
            *((_QWORD *)a1 + 2) = FileHandle;
            if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
              StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
            else
              StandardIoObjects = ConsoleCreateStandardIoObjects((__int64)a1);
            v3 = StandardIoObjects;
            if ( StandardIoObjects >= 0 )
              return 0LL;
            ConsoleCleanupConnectionState(a1);
            return (unsigned int)v3;
          }
        }
        v7 = FileHandle;
      }
      NtClose(v7);
      return (unsigned int)v3;
    }
  }
  return result;
}
