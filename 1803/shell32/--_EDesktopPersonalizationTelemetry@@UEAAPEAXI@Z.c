/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1800E7BA0
 * Callers:
 *     _lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_ @ 0x1803DDE50 (_lambda_576b8a055e1eddaf8c0f48bcebe2427e_--_lambda_invoker_cdecl_.c)
 *     _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_ @ 0x180449A80 (_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180050F14 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

DesktopPersonalizationTelemetry *__fastcall DesktopPersonalizationTelemetry::`vector deleting destructor'(
        DesktopPersonalizationTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
