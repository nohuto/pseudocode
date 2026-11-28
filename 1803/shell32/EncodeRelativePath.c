/*
 * XREFs of EncodeRelativePath @ 0x180053D94
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18001DDD0 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     EncodeCommonRelativePath @ 0x180053CC8 (EncodeCommonRelativePath.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180450B00 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1800E0C6B (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1800E0DED (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(unsigned __int16 *a1, __int64 a2, WCHAR *a3, unsigned int a4, __int64 a5)
{
  int v5; // esi
  WCHAR *v7; // rcx
  int v9; // r14d
  __int64 v10; // rdx
  WCHAR v11; // ax
  PWSTR v12; // r15
  WCHAR *v13; // rax
  unsigned int v14; // edi
  unsigned __int16 *v15; // r15
  __int64 result; // rax
  signed int v17; // ecx
  __int64 v18; // rdx
  unsigned __int16 *i; // rax
  __int64 v20; // r8
  unsigned __int16 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  char *v24; // r8
  unsigned __int16 v25; // ax
  int v26; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v28; // [rsp+30h] [rbp-D0h]
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-B0h] BYREF

  ppszPath = a3;
  v5 = -1;
  v28 = a1;
  v26 = -1;
  v7 = pszFile2;
  v9 = 0;
  v10 = 2084LL;
  do
  {
    if ( v10 == -2147481562 )
      break;
    v11 = *(WCHAR *)((char *)v7 + a5 - (_QWORD)pszFile2);
    if ( !v11 )
      break;
    *v7++ = v11;
    --v10;
  }
  while ( v10 );
  v12 = ppszPath;
  v13 = v7 - 1;
  v14 = 0;
  if ( v10 )
    v13 = v7;
  *v13 = 0;
  do
  {
    if ( v14 >= a4 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&v12[8 * v14], 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v5 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      if ( v5 && v5 == lstrlenW_0(ppszPath) )
      {
        v26 = v5;
        v9 = 1;
        v29 = *(_OWORD *)&v12[8 * v14];
      }
      else
      {
        v5 = v26;
      }
      CoTaskMemFree(ppszPath);
    }
    ++v14;
  }
  while ( !v9 );
  v15 = v28;
  if ( !v9 )
    return StringCchCopyW((char *)v28, a2, (char *)pszFile2);
  SHStringFromGUIDW(&v29, v28, (unsigned int)a2);
  result = a2 - 1;
  v17 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v17 = -2147024809;
  if ( v17 < 0 )
    goto LABEL_36;
  v18 = a2;
  for ( i = v15; v18; --v18 )
  {
    if ( !*i )
      break;
    ++i;
  }
  result = -v18;
  v17 = v18 == 0 ? 0x80070057 : 0;
  if ( v18 )
    v20 = a2 - v18;
  else
LABEL_36:
    v20 = 0LL;
  if ( v17 >= 0 )
  {
    v21 = &v15[v20];
    v22 = a2 - v20;
    if ( a2 != v20 )
    {
      v23 = 2147483646LL;
      v24 = (char *)pszFile2 + 2LL * v5 - (_QWORD)v21;
      do
      {
        if ( !v23 )
          break;
        v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
        if ( !v25 )
          break;
        *v21 = v25;
        --v23;
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    result = (__int64)(v21 - 1);
    if ( v22 )
      result = (__int64)v21;
    *(_WORD *)result = 0;
  }
  return result;
}
