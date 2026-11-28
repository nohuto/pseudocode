/*
 * XREFs of ?ResultFromWin32Bool@@YAJH@Z @ 0x1800F3930
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_255728157cf8e92998065ff06efe801f___ @ 0x1800456D8 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___ea_1800456D8.c)
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x180049454 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 *     _lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_ @ 0x180093360 (_lambda_09f7f63b349e82914cc0a2e4a3eace07_--_lambda_invoker_cdecl_.c)
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180093554 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DB61C (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall ResultFromWin32Bool(int a1)
{
  signed int result; // eax

  result = 0;
  if ( !a1 )
    return ResultFromKnownLastError();
  return result;
}
