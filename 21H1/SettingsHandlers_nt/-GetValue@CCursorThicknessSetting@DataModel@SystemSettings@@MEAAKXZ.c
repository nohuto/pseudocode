/*
 * XREFs of ?GetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18005D420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::GetValue(
        SystemSettings::DataModel::CCursorThicknessSetting *this)
{
  __int64 result; // rax
  unsigned int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  if ( !SystemParametersInfoW(0x2006u, 0, &pvParam, 0) )
    return pvParam;
  result = 20LL;
  if ( pvParam < 0x14 )
    return pvParam;
  return result;
}
