/*
 * XREFs of ?get_Description@CAltActivationInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180089100
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationInstructions::get_Description(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Activation_AltInstructions_Description",
                         a2,
                         a3);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ResourceStringById);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
