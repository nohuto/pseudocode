/*
 * XREFs of ?close_reset@?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@SAXPEAVStateCache@@@Z @ 0x1803C1530
 * Callers:
 *     ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x1803BDE98 (--0CAvailabilityVerbBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::resource_policy<StateCache *,void (*)(StateCache *),&void VerbRelease(StateCache *),wistd::integral_constant<unsigned __int64,0>,StateCache *,StateCache *,0,std::nullptr_t>::close_reset(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  DWORD LastError; // esi

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  LastError = GetLastError();
  AcquireSRWLockExclusive(v2);
  if ( (*(_DWORD *)a1)-- == 1 )
    *(_QWORD *)(a1 + 8) = 0LL;
  if ( a1 != -32 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  SetLastError(LastError);
}
