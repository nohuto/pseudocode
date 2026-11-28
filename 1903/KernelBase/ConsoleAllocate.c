/*
 * XREFs of ConsoleAllocate @ 0x180012B1C
 * Callers:
 *     AllocConsole @ 0x180005C10 (AllocConsole.c)
 *     ConsoleInitialize @ 0x180014E68 (ConsoleInitialize.c)
 * Callees:
 *     ConsoleCreateStandardIoObjects @ 0x180010984 (ConsoleCreateStandardIoObjects.c)
 *     RtlStringCbPrintfW @ 0x1800129B8 (RtlStringCbPrintfW.c)
 *     ConsoleLaunchServerProcess @ 0x180012A3C (ConsoleLaunchServerProcess.c)
 *     ConsoleCreateHandle @ 0x180012D28 (ConsoleCreateHandle.c)
 *     ConsoleCreateConnectionObject @ 0x180013508 (ConsoleCreateConnectionObject.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800863A4 (ConsoleSanitizeStandardIoObjects.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ConsoleAttachOrAllocate @ 0x1800F2230 (ConsoleAttachOrAllocate.c)
 *     ConsoleCleanupConnectionState @ 0x1800F2394 (ConsoleCleanupConnectionState.c)
 */

__int64 __fastcall ConsoleAllocate(void *a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  PWSTR NtSystemRoot; // rax
  NTSTATUS v4; // edi
  bool v5; // zf
  int StandardIoObjects; // eax
  __int64 result; // rax
  HANDLE v8; // rcx
  int v9; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+60h] [rbp-A0h] BYREF
  char v16; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = ConsoleAttachOrAllocate(a1), (_DWORD)result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    NtSystemRoot = RtlGetNtSystemRoot();
    RtlStringCbPrintfW(SourceString, 0x230uLL, L"\\??\\%s\\system32\\conhost.exe 0xffffffff -ForceV1", NtSystemRoot);
    RtlInitUnicodeString(&DestinationString, SourceString);
    ImagePathName = DestinationString;
    ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
    if ( (int)ConsoleCreateHandle(&Handle, 0) >= 0
      || (SystemInformation = 1,
          NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u),
          result = ConsoleCreateHandle(&Handle, 0),
          (int)result >= 0) )
    {
      v4 = ConsoleCreateHandle(&FileHandle, 1);
      if ( v4 < 0 )
      {
        v8 = Handle;
      }
      else
      {
        v4 = ConsoleLaunchServerProcess(&ImagePathName, &DestinationString, Handle, (NTSTATUS)&v16);
        NtClose(Handle);
        if ( v4 >= 0 )
        {
          LOWORD(v9) = 0;
          v4 = ConsoleCreateConnectionObject(&v13, FileHandle, 0LL, 0LL, v9);
          if ( v4 >= 0 )
          {
            memset_0(a1, 0, 0x38uLL);
            v5 = v13 == 0;
            *((_QWORD *)a1 + 1) = v13;
            *((_BYTE *)a1 + 48) = !v5;
            *((_QWORD *)a1 + 2) = FileHandle;
            if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
              StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
            else
              StandardIoObjects = ConsoleCreateStandardIoObjects((__int64)a1);
            v4 = StandardIoObjects;
            if ( StandardIoObjects >= 0 )
              return 0LL;
            ConsoleCleanupConnectionState(a1);
            return (unsigned int)v4;
          }
        }
        v8 = FileHandle;
      }
      NtClose(v8);
      return (unsigned int)v4;
    }
  }
  return result;
}
