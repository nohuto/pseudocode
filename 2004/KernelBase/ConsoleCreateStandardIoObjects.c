/*
 * XREFs of ConsoleCreateStandardIoObjects @ 0x18000D8F4
 * Callers:
 *     ConsoleAllocate @ 0x18000F86C (ConsoleAllocate.c)
 *     ConsoleAttachOrAllocate @ 0x1800FC4E0 (ConsoleAttachOrAllocate.c)
 * Callees:
 *     ConsoleCreateHandle @ 0x18000FA80 (ConsoleCreateHandle.c)
 */

__int64 __fastcall ConsoleCreateStandardIoObjects(__int64 a1)
{
  __int64 result; // rax
  NTSTATUS v3; // edi
  HANDLE v4; // rcx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  HANDLE SourceHandle; // [rsp+58h] [rbp+10h] BYREF
  HANDLE TargetHandle; // [rsp+60h] [rbp+18h] BYREF

  result = ConsoleCreateHandle(&Handle, 1);
  if ( (int)result >= 0 )
  {
    v3 = ConsoleCreateHandle(&SourceHandle, 1);
    if ( v3 < 0 )
    {
      v4 = Handle;
    }
    else
    {
      v3 = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0,
             0,
             6u);
      if ( v3 >= 0 )
      {
        *(_QWORD *)(a1 + 24) = Handle;
        *(_QWORD *)(a1 + 32) = SourceHandle;
        *(_QWORD *)(a1 + 40) = TargetHandle;
        *(_DWORD *)a1 = 7;
        return (unsigned int)v3;
      }
      NtClose(Handle);
      v4 = SourceHandle;
    }
    NtClose(v4);
    return (unsigned int)v3;
  }
  return result;
}
