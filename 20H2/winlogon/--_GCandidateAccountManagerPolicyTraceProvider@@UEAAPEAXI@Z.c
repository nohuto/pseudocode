/*
 * XREFs of ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14005B220
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x14002F2F4 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038728 (--3@YAXPEAX@Z.c)
 */

CandidateAccountManagerPolicyTraceProvider *__fastcall CandidateAccountManagerPolicyTraceProvider::`scalar deleting destructor'(
        CandidateAccountManagerPolicyTraceProvider *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
