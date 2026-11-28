/*
 * XREFs of SHCreateSharedMutex @ 0x1804713F8
 * Callers:
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18016B3D4 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18016F5E0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1801B45FC (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1801C71D8 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1802FACBC (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18039638C (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     _CreateNamedMutex @ 0x180095DD0 (_CreateNamedMutex.c)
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
    NamedMutex = CreateNamedMutex(v7, v6, a2);
  *a3 = NamedMutex;
  if ( !NamedMutex )
    return (unsigned int)ResultFromKnownLastError();
  return v8;
}
