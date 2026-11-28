/*
 * XREFs of _lambda_9738cb28b6ce178d049d382cfceb40b2_::_lambda_invoker_cdecl_ @ 0x18004CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJXZ @ 0x180050480 (-ReleaseLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJXZ.c)
 */

__int64 __fastcall lambda_9738cb28b6ce178d049d382cfceb40b2_::_lambda_invoker_cdecl_(CLanguageLogicSingleton *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    CLanguageLogicSingleton::ReleaseLanguagePackInstaller(this);
    RoUninitialize(v3, v2);
  }
  return 0LL;
}
