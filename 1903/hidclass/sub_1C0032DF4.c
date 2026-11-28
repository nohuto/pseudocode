/*
 * XREFs of sub_1C0032DF4 @ 0x1C0032DF4
 * Callers:
 *     sub_1C0016188 @ 0x1C0016188 (sub_1C0016188.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C0032DF4()
{
  unsigned int v0; // ebx
  ULONG MajorVersion; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( !dword_1C00253C0 )
  {
    PsGetVersion(&MajorVersion, 0LL, 0LL, 0LL);
    if ( MajorVersion >= 5 )
    {
      qword_1C00253B8 = (__int64)MmGetSystemRoutineAddress((PUNICODE_STRING)&SystemRoutineName);
      _InterlockedExchange(&dword_1C00253C0, 1);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v0;
}
