/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18002DAE8
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::_ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___ @ 0x18011C414 (wil--details--ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___--_ThreadFailur.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
