/*
 * XREFs of ConsoleSanitizeStandardIoObjects @ 0x180085E90
 * Callers:
 *     ConsoleInitialize @ 0x18001C88C (ConsoleInitialize.c)
 *     ConsoleAllocate @ 0x180076D50 (ConsoleAllocate.c)
 *     ConsoleAttachOrAllocate @ 0x1800F4210 (ConsoleAttachOrAllocate.c)
 * Callees:
 *     ConsoleCreateHandle @ 0x180076F5C (ConsoleCreateHandle.c)
 */

__int64 __fastcall ConsoleSanitizeStandardIoObjects(__int64 a1)
{
  int v1; // ebx
  int v2; // edi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  __int64 result; // rax
  int v6; // eax
  HANDLE v7; // rcx
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF
  HANDLE SourceHandle; // [rsp+80h] [rbp+40h] BYREF
  HANDLE TargetHandle; // [rsp+88h] [rbp+48h] BYREF

  Handle = 0LL;
  v1 = 0;
  TargetHandle = 0LL;
  v2 = 0;
  SourceHandle = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( !ProcessParameters->StandardInput || ((__int64)ProcessParameters->StandardInput & 0x10000003) == 3 )
  {
    result = ConsoleCreateHandle(&Handle, *(void **)(a1 + 8), L"\\Input", 1, 1);
    v1 = result;
    if ( (int)result < 0 )
      return result;
    v2 = 1;
  }
  if ( !ProcessParameters->StandardOutput || ((__int64)ProcessParameters->StandardOutput & 0x10000003) == 3 )
  {
    v1 = ConsoleCreateHandle(&SourceHandle, *(void **)(a1 + 8), L"\\Output", 1, 1);
    if ( v1 < 0 )
    {
      v7 = Handle;
LABEL_29:
      if ( v7 )
        NtClose(v7);
      return (unsigned int)v1;
    }
    v2 |= 2u;
  }
  if ( ProcessParameters->StandardError && ((__int64)ProcessParameters->StandardError & 0x10000003) != 3 )
    goto LABEL_12;
  if ( SourceHandle )
    v6 = NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           SourceHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0,
           0,
           6u);
  else
    v6 = ConsoleCreateHandle(&TargetHandle, *(void **)(a1 + 8), L"\\Output", 1, 1);
  v1 = v6;
  if ( v6 < 0 )
  {
    if ( Handle )
      NtClose(Handle);
    v7 = SourceHandle;
    goto LABEL_29;
  }
  v2 |= 4u;
LABEL_12:
  if ( (v2 & 1) != 0 )
    *(_QWORD *)(a1 + 24) = Handle;
  if ( (v2 & 2) != 0 )
    *(_QWORD *)(a1 + 32) = SourceHandle;
  if ( (v2 & 4) != 0 )
    *(_QWORD *)(a1 + 40) = TargetHandle;
  *(_DWORD *)a1 = v2;
  return (unsigned int)v1;
}
