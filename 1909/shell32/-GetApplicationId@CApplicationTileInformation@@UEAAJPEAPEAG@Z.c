/*
 * XREFs of ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803DF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803E1518 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::GetApplicationId(const WCHAR **this, char **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[7];
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v7, v8, v9, a2);
  }
  return result;
}
