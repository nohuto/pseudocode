/*
 * XREFs of ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x69964E8E
 * Callers:
 *     ??_EOpenWithLogging@@UAEPAXI@Z @ 0x698F7800 (--_EOpenWithLogging@@UAEPAXI@Z.c)
 *     ??_ECommonPeopleTelemetry@@UAEPAXI@Z @ 0x69964D00 (--_ECommonPeopleTelemetry@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  _DWORD *v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // edx

  v1 = *((_BYTE *)this + 8) == 0;
  *(_DWORD *)this = &DesktopPersonalizationTelemetry::`vftable';
  if ( !v1 )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = v2[7];
    v4 = v2[6];
    *v2 = 0;
    v2[6] = 0;
    v2[7] = 0;
    EtwEventUnregister(__PAIR64__(v3, v4));
  }
}
