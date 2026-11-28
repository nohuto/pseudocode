/*
 * XREFs of ??_EFileExplorerPerf@@UEAAPEAXI@Z @ 0x180126210
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0ca99fd8aeb53e91e15a05469392764c_@@CAXXZ @ 0x180125F10 (-_lambda_invoker_cdecl_@_lambda_0ca99fd8aeb53e91e15a05469392764c_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CAXXZ @ 0x1804E4A20 (-_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AA444 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FileExplorerPerf *__fastcall FileExplorerPerf::`vector deleting destructor'(FileExplorerPerf *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
