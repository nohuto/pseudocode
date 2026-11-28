/*
 * XREFs of ?get_IsApplicable@CAltActivationInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180089580
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationInstructions::get_IsApplicable(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
