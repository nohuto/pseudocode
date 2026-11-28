/*
 * XREFs of ?GetMaxReportsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z @ 0x18014FA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxReportsByType(unsigned int *a1, unsigned __int8 a2)
{
  switch ( a2 )
  {
    case 0xFBu:
      return a1[104];
    case 0xFCu:
      return a1[105];
    case 0xFDu:
      return a1[103];
  }
  return 0LL;
}
