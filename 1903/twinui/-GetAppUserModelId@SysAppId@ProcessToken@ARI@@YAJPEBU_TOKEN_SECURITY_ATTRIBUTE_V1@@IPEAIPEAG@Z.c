/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A508
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800817F4 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A5BC (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A690 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

int __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        const _TOKEN_SECURITY_ATTRIBUTE_V1 *sysAppId,
        unsigned int lengthAvailable,
        unsigned int *length,
        wchar_t *appUserModelId)
{
  __int64 *pInt64; // rdx
  __int64 v9; // rax
  int v10; // esi
  int result; // eax
  unsigned int v12; // ecx
  __int64 v13; // rbx
  _WORD *v14; // rbx
  unsigned int familyLength; // [rsp+50h] [rbp+8h] BYREF

  pInt64 = sysAppId->Values.pInt64;
  v9 = *((unsigned __int16 *)pInt64 + 8) >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v14 = (_WORD *)(2 * v9);
    memcpy_0(0LL, (const void *)pInt64[3], 2 * v9);
    *v14 = 0;
  }
  else
  {
    result = ARI::ProcessToken::SysAppId::GetPackageFamilyName(sysAppId, lengthAvailable, &familyLength, appUserModelId);
    v12 = familyLength;
    if ( result == 122 )
      goto LABEL_8;
    if ( result )
      return result;
    if ( lengthAvailable < v10 + familyLength )
    {
LABEL_8:
      result = 122;
      *length = v10 + familyLength;
      return result;
    }
    v13 = familyLength - 1;
    appUserModelId[v13] = 33;
    ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
      sysAppId,
      lengthAvailable - v12,
      &familyLength,
      &appUserModelId[v12]);
    *length = v10 + v13 + 1;
  }
  return 0;
}
