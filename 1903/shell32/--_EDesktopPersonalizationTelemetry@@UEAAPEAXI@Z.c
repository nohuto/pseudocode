/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1801A24A0
 * Callers:
 *     _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_ @ 0x1803D28D0 (_lambda_1ed552633946a27b818d04b3bf9896b5_--_lambda_invoker_cdecl_.c)
 *     _lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_ @ 0x18044D040 (_lambda_576b8a055e1eddaf8c0f48bcebe2427e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18009DF74 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

DesktopPersonalizationTelemetry *__fastcall DesktopPersonalizationTelemetry::`vector deleting destructor'(
        DesktopPersonalizationTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
