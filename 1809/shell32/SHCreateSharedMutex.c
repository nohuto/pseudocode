/*
 * XREFs of SHCreateSharedMutex @ 0x18009A898
 * Callers:
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800995C0 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18009A714 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CE030 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1801FB3EC (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x18035C698 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x1804052FC (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     _CreateNamedMutex @ 0x18009A9B8 (_CreateNamedMutex.c)
 */

__int64 __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE NamedMutex; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  NamedMutex = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !NamedMutex )
    NamedMutex = (HANDLE)CreateNamedMutex(v7, v6, a2);
  *a3 = NamedMutex;
  if ( !NamedMutex )
    return (unsigned int)ResultFromKnownLastError();
  return v8;
}
