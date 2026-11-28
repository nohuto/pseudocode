/*
 * XREFs of SHCreateSharedMutex @ 0x18002FAF8
 * Callers:
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18002F974 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CA1A0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800CAD94 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1801FE800 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803625F8 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18040500C (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     _CreateNamedMutex @ 0x18002FC18 (_CreateNamedMutex.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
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
