/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool @ 0x18002EA28
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x18002E1B4 (SystemSettings--DataModel--_anonymous_namespace_--SetKeyFlag_tagFILTERKEYS_50_51_.c)
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18002E720 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(unsigned int a1, int a2, char a3)
{
  if ( a3 )
    return a2 | a1;
  else
    return a1 & ~a2;
}
