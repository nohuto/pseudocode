/*
 * XREFs of ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x1804E2800
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804E2A1C (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall _GetTokenHandle(PHANDLE TokenHandle)
{
  unsigned int Error; // ebx
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rax
  void *v5; // rdi

  Error = 0;
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x400u, 0, CurrentProcessId);
  v5 = v4;
  if ( v4 )
  {
    if ( !OpenProcessToken(v4, 0x28u, TokenHandle) )
      Error = ResultFromKnownLastError();
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
