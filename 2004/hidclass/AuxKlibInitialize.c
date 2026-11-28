/*
 * XREFs of AuxKlibInitialize @ 0x1C0036524
 * Callers:
 *     GetImageBase @ 0x1C00179AC (GetImageBase.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall AuxKlibInitialize()
{
  NTSTATUS v0; // ebx
  ULONG MajorVersion; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  MajorVersion = 0;
  if ( !dword_1C0028440 )
  {
    PsGetVersion(&MajorVersion, 0LL, 0LL, 0LL);
    if ( MajorVersion >= 5 )
    {
      qword_1C0028438 = (__int64)MmGetSystemRoutineAddress((PUNICODE_STRING)&SystemRoutineName);
      _InterlockedExchange(&dword_1C0028440, 1);
    }
    else
    {
      return -1073741637;
    }
  }
  return v0;
}
