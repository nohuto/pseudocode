/*
 * XREFs of ??1Completer@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAE@XZ @ 0x69B370B5
 * Callers:
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x69B386C6 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x69B3873B (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLoggi.c)
 */

BOOL __thiscall wil::details::static_lazy<CommonPeopleTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(_lambda_d4613450017e6e8dbb2087c879946b3b_::_lambda_invoker_cdecl_)
                         + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
