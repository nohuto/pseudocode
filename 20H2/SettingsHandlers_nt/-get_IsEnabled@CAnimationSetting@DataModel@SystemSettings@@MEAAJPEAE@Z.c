/*
 * XREFs of ?get_IsEnabled@CAnimationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18005E1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAnimationSetting::get_IsEnabled(
        SystemSettings::DataModel::CAnimationSetting *this,
        bool *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  _m_prefetchw((char *)this + 236);
  v2 = *((_DWORD *)this + 59);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 59, v2, v2);
  }
  while ( v3 != v2 );
  *a2 = v2 != 0;
  return 0LL;
}
