/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180075534
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18020912C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x1800FE778 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::~StoredCallContextInfo(this);
}
