/*
 * XREFs of ?get_IsApplicable@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800698C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v2 = *((_QWORD *)this + 11);
  v3 = byte_1803930E8;
  if ( *(_DWORD *)(v2 + 44) == 1 )
    v3 = 1;
  result = 0LL;
  *a2 = v3;
  return result;
}
