/*
 * XREFs of ??_EFileExplorerPerf@@UEAAPEAXI@Z @ 0x1801C1350
 * Callers:
 *     _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_ @ 0x1804BE800 (_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18009DF74 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

FileExplorerPerf *__fastcall FileExplorerPerf::`vector deleting destructor'(FileExplorerPerf *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
