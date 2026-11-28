/*
 * XREFs of ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A5BC
 * Callers:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18002A508 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetPackageFamilyName(
        const _TOKEN_SECURITY_ATTRIBUTE_V1 *sysAppId,
        unsigned int lengthAvailable,
        unsigned int *length,
        wchar_t *packageFamilyName)
{
  __int64 *pInt64; // r13
  int v8; // r15d
  wchar_t *v9; // rax
  __int64 v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 result; // rax
  __int64 v15; // rbx

  pInt64 = sysAppId->Values.pInt64;
  v8 = *(unsigned __int16 *)pInt64 >> 1;
  v9 = wcschr((const wchar_t *)pInt64[1], 0x5Fu);
  v10 = pInt64[1];
  v11 = (unsigned int)(v8 - 13);
  v12 = ((__int64)v9 - v10 + 2) >> 1;
  v13 = (unsigned int)(v12 + 13);
  *length = v12 + 14;
  if ( lengthAvailable < (int)v12 + 14 )
    return 122LL;
  v15 = (unsigned int)v12;
  memcpy_0(packageFamilyName, (const void *)pInt64[1], v15 * 2);
  *(_OWORD *)&packageFamilyName[v15] = *(_OWORD *)(v10 + 2 * v11);
  *(_QWORD *)&packageFamilyName[v15 + 8] = *(_QWORD *)(v10 + 2 * v11 + 16);
  packageFamilyName[v15 + 12] = *(_WORD *)(v10 + 2 * v11 + 24);
  result = 0LL;
  packageFamilyName[v13] = 0;
  return result;
}
