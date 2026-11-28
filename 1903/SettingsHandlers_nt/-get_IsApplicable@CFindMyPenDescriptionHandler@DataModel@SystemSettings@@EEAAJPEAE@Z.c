/*
 * XREFs of ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180076AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowPenSection@@YA_NXZ @ 0x180076640 (-ShowPenSection@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenDescriptionHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenDescriptionHandler *this,
        char *a2)
{
  *a2 = ShowPenSection();
  return 0LL;
}
