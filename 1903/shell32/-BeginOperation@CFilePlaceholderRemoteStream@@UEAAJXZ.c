/*
 * XREFs of ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x1804786B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::BeginOperation(CFilePlaceholderRemoteStream *this)
{
  signed int Error; // ebx
  _RTL_CRITICAL_SECTION *v3; // rbx
  void *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Error = *((_DWORD *)this + 40);
  if ( Error != -2144927471 )
    Error = 0;
  if ( Error >= 0 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v4 = (void *)*((_QWORD *)this + 11);
    v6 = v3;
    *((_DWORD *)this + 40) = 0;
    if ( ResetEvent(v4) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  }
  return (unsigned int)Error;
}
