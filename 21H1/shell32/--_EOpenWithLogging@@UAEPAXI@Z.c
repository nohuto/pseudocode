/*
 * XREFs of ??_EOpenWithLogging@@UAEPAXI@Z @ 0x698F7800
 * Callers:
 *     ?cleanup@?$static_lazy@VShellExecuteProvider@@@details@wil@@QAAXXZ @ 0x69964DD2 (-cleanup@-$static_lazy@VShellExecuteProvider@@@details@wil@@QAAXXZ.c)
 *     ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QAAXXZ @ 0x69964E30 (-cleanup@-$static_lazy@VFileExplorerLogging@@@details@wil@@QAAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_ddbcf04ef81265d940506994401efc96_@@CAXXZ @ 0x69998D10 (-_lambda_invoker_cdecl_@_lambda_ddbcf04ef81265d940506994401efc96_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_62eb18f04f5311a635134c1ea3d8cc24_@@CAXXZ @ 0x69C91130 (-_lambda_invoker_cdecl_@_lambda_62eb18f04f5311a635134c1ea3d8cc24_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x69964E8E (--1TraceLoggingProvider@wil@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

OpenWithLogging *__thiscall OpenWithLogging::`vector deleting destructor'(OpenWithLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
