/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180087B14
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801DC84C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18011ACE4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::~StoredCallContextInfo(this);
}
