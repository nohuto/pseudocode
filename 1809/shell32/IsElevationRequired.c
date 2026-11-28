/*
 * XREFs of IsElevationRequired @ 0x1801F3910
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     LUAGetUserType @ 0x180534184 (LUAGetUserType.c)
 *     LUAShouldElevate @ 0x180534458 (LUAShouldElevate.c)
 */

__int64 __fastcall IsElevationRequired(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  LPCWSTR v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+34h] [rbp-24h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)pszPath, (__int64)&Shell32_IsElevationRequired_Start, pszPath);
  v2 = 0;
  v12 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v4 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v4) )
  {
    v6 = -1LL;
    while ( v4[++v6] != 0 )
      ;
    v4 += v6 + 1;
    if ( !*v4 )
      goto LABEL_17;
  }
  v10 = 0;
  v13 = 6;
  v8 = pszPath;
  if ( !pszPath )
    v8 = 0LL;
  if ( !(unsigned int)CheckElevation(v8, &v10, 0LL, &v12, &v13)
    && v12 != 16
    && !(unsigned int)LUAGetUserType(v5, &v10)
    && !(unsigned int)LUAShouldElevate(v10, v12, &v11)
    && v11 )
  {
    v2 = 1;
  }
LABEL_17:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(v5, (__int64)&Shell32_IsElevationRequired_Stop, pszPath);
  return v2;
}
