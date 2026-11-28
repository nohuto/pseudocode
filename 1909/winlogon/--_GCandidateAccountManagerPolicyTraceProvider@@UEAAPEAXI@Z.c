/*
 * XREFs of ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14005E990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140049CA4 (--3@YAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x14005E898 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
