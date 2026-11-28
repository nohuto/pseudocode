/*
 * XREFs of _anonymous_namespace_::_DuplicateHandle @ 0x180363F44
 * Callers:
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x180363D70 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

__int64 __fastcall anonymous_namespace_::_DuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  DWORD CurrentProcessId; // eax
  char *v5; // rdi
  signed int Error; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  CurrentProcessId = GetCurrentProcessId();
  v5 = (char *)OpenProcess(0x40u, 0, CurrentProcessId);
  if ( v5 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( DuplicateHandle(CurrentProcess, hSourceHandle, v5, lpTargetHandle, 0, 0, 2u) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return (unsigned int)Error;
}
