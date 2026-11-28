/*
 * XREFs of ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18035B6CC
 * Callers:
 *     ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x180359E04 (--0CAvailabilityVerbBase@@QEAA@XZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 */

_QWORD *__fastcall GetStateCache(_QWORD *a1)
{
  if ( dword_1805FF710 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805FF710);
    if ( dword_1805FF710 == -1 )
    {
      stru_1805F9690.Ptr = 0LL;
      Init_thread_footer(&dword_1805FF710);
    }
  }
  AcquireSRWLockExclusive(&stru_1805F9690);
  ++dword_1805F9670;
  ReleaseSRWLockExclusive(&stru_1805F9690);
  *a1 = &dword_1805F9670;
  return a1;
}
