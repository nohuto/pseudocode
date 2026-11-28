/*
 * XREFs of ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18006B358
 * Callers:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180062704 (TraceLoggingRegisterEx.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(
        unsigned int *a1,
        __int64 a2,
        void *a3)
{
  void (__cdecl *v3)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  __int64 v5; // rbx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // rax

  v3 = (void (__cdecl *)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))a1[2];
  if ( !(_DWORD)v3 )
  {
    v5 = *(_QWORD *)a1;
    v6 = *(const struct _TlgProvider_t **)(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)(v5 + 16) = v6;
    *(_BYTE *)(v5 + 24) = 1;
    TraceLoggingRegisterEx(v6, v3, a3);
    v7 = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(v5 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v7 + 8))(v5 + 8);
    LODWORD(v3) = a1[2];
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, (DWORD)v3, (LPVOID)(*(_QWORD *)a1 + 8LL));
}
