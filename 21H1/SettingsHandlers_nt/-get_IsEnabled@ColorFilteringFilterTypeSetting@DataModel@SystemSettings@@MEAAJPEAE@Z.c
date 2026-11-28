/*
 * XREFs of ?get_IsEnabled@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18004E230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::get_IsEnabled(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 35) + 168LL);
  return result;
}
