/*
 * XREFs of ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x18035A0E0
 * Callers:
 *     ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x18035A32C (--_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z.c)
 *     ??_GCAvailabilityVerbBase@@UEAAPEAXI@Z @ 0x18035A368 (--_GCAvailabilityVerbBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18035A1D4 (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 */

void __fastcall CAvailabilityVerbBase::~CAvailabilityVerbBase(CAvailabilityVerbBase *this)
{
  void *v2; // rcx
  __int64 v3; // rdi

  v2 = (void *)*((_QWORD *)this + 60);
  if ( v2 )
    CoTaskMemFree(v2);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CAvailabilityVerbBase *)((char *)this + 168));
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v3 + 32));
    if ( (*(_DWORD *)v3)-- == 1 )
      *(_QWORD *)(v3 + 8) = 0LL;
    if ( v3 != -32 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 32));
  }
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CAvailabilityVerbBase *)((char *)this + 16));
}
