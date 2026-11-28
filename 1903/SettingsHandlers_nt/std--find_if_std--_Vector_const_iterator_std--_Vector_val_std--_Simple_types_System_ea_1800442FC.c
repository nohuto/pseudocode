/*
 * XREFs of std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_57ff4342472cd9843471e66232df2b36___ @ 0x1800442FC
 * Callers:
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E9960 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_57ff4342472cd9843471e66232df2b36___(
        _QWORD *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        SystemSettings::DataModel **a4)
{
  __int64 i; // rsi
  const WCHAR *v8; // rdx
  _QWORD *result; // rax

  for ( i = a2; (const unsigned __int16 *)i != a3; i += 40LL )
  {
    if ( *(_QWORD *)(i + 24) < 8uLL )
      v8 = (const WCHAR *)i;
    else
      v8 = *(const WCHAR **)i;
    if ( SystemSettings::DataModel::IsHstringEqual(*a4, v8, a3) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
