/*
 * XREFs of ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAE@XZ @ 0x6990A15E
 * Callers:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x6990A0E9 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x6990ABA8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLog.c)
 */

BOOL __thiscall wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)(wil::details::static_lazy<DesktopPersonalizationLogging>::get(_lambda_db6189befa7cf90742b84cd8d72f597d_::_lambda_invoker_cdecl_)
                         + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
