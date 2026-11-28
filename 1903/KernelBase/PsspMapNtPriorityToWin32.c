/*
 * XREFs of PsspMapNtPriorityToWin32 @ 0x1800D8314
 * Callers:
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x1800D8334 (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800D8550 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x1800D86C8 (PsspThunkWin32Nt_THREAD_ENTRY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PsspMapNtPriorityToWin32(unsigned int a1)
{
  __int64 result; // rax

  if ( a1 == -16 )
    return 4294967281LL;
  result = 15LL;
  if ( a1 != 16 )
    return a1;
  return result;
}
