/*
 * XREFs of ?HRESULT_FROM_SQLITE@@YAJK@Z @ 0x18004DFDC
 * Callers:
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180131DF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HRESULT_FROM_SQLITE(int a1)
{
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0x87AF0000;
  return (unsigned int)a1;
}
