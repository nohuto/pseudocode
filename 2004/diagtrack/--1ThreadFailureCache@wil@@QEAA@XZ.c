/*
 * XREFs of ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800D9C50
 * Callers:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D9B24 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18014A5F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ThreadFailureCache::~ThreadFailureCache(volatile signed __int32 **this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 21);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::shared_buffer::reset(this + 19);
}
