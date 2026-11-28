/*
 * XREFs of ?RestrictHKCUForElevatedProcess@@YA_NXZ @ 0x180068D3C
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180068C40 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180068D68 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 */

char RestrictHKCUForElevatedProcess(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)GetProcessElevationStates((enum LuaElevationStates *)&v1) < 0 || (v1 & 0x10) == 0 )
    return 0;
  if ( (v1 & 4) != 0 )
    return 1;
  if ( (v1 & 8) == 0 )
    return 0;
  InitOnceExecuteOnce(&stru_18067FED0, lambda_8a0779aa604c06ef460659fd71c6a38f_::_lambda_invoker_cdecl_, 0LL, 0LL);
  return byte_18067CA04;
}
