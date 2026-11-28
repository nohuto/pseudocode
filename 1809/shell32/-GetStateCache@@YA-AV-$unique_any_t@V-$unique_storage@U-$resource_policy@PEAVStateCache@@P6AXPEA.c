/*
 * XREFs of ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1803C1AC4
 * Callers:
 *     ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x1803BFB5C (--0CAvailabilityVerbBase@@QEAA@XZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x18010DF78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010DFE8 (_Init_thread_header.c)
 */

_QWORD *__fastcall GetStateCache(_QWORD *a1)
{
  if ( dword_18067E998 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18067E998);
    if ( dword_18067E998 == -1 )
    {
      stru_180678670.Ptr = 0LL;
      Init_thread_footer(&dword_18067E998);
    }
  }
  AcquireSRWLockExclusive(&stru_180678670);
  ++dword_180678650;
  ReleaseSRWLockExclusive(&stru_180678670);
  *a1 = &dword_180678650;
  return a1;
}
