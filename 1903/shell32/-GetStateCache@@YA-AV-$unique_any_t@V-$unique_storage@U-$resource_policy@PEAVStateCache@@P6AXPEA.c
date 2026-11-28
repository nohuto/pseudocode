/*
 * XREFs of ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1803C0464
 * Callers:
 *     ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x1803BE598 (--0CAvailabilityVerbBase@@QEAA@XZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180105DD0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180105E38 (_Init_thread_header.c)
 */

_QWORD *__fastcall GetStateCache(_QWORD *a1)
{
  if ( dword_1806818A0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806818A0);
    if ( dword_1806818A0 == -1 )
    {
      stru_18067B9A0.Ptr = 0LL;
      Init_thread_footer(&dword_1806818A0);
    }
  }
  AcquireSRWLockExclusive(&stru_18067B9A0);
  ++dword_18067B980;
  ReleaseSRWLockExclusive(&stru_18067B9A0);
  *a1 = &dword_18067B980;
  return a1;
}
