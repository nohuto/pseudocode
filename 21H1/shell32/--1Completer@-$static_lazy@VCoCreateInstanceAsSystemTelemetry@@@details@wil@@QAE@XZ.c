/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ @ 0x69BE2A2C
 * Callers:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x69BE423B (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSys.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Instance@CoCreateInstanceAsSystemTaskServerLogging@@KGPAV1@XZ @ 0x69998C83 (-Instance@CoCreateInstanceAsSystemTaskServerLogging@@KGPAV1@XZ.c)
 */

BOOL __thiscall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)((char *)CoCreateInstanceAsSystemTaskServerLogging::Instance() + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
