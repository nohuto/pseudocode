/*
 * XREFs of ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A690
 * Callers:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A508 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
        const _TOKEN_SECURITY_ATTRIBUTE_V1 *sysAppId,
        unsigned int lengthAvailable,
        unsigned int *length,
        wchar_t *packageRelativeApplicationId)
{
  __int64 *pInt64; // r10
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 result; // rax

  pInt64 = sysAppId->Values.pInt64;
  v6 = *((unsigned __int16 *)pInt64 + 8) >> 1;
  *length = v6 + 1;
  if ( lengthAvailable < (int)v6 + 1 )
    return 122LL;
  v7 = v6;
  memcpy_0(packageRelativeApplicationId, (const void *)pInt64[3], 2 * v6);
  result = 0LL;
  packageRelativeApplicationId[v7] = 0;
  return result;
}
