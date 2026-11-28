/*
 * XREFs of ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180192F90
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowPenSection@@YA_NXZ @ 0x180193B50 (-ShowPenSection@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenDescriptionHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenDescriptionHandler *this,
        unsigned __int8 *a2)
{
  *a2 = ShowPenSection();
  return 0LL;
}
