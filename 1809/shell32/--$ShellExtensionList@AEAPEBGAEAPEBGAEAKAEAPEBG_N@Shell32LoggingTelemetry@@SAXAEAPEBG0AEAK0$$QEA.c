/*
 * XREFs of ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x18007DA50
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x18007EF40 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x18007DAC8 (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x18007F4C8 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18007F4EC (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  __int64 v9; // rcx
  Shell32LoggingTelemetry *v10; // rcx

  if ( Shell32LoggingTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v9,
      lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::ShellExtensionList_(v10, *a1, *a2, *a3, *a4, *a5);
  }
}
