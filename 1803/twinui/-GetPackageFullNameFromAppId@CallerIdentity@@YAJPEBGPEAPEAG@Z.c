/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180034F90
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x18000B294 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180033D20 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18003785C (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180037DE0 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x1800B8398 (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1800E2F9C (-GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x1801DDE00 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180306260 (-GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z @ 0x1803B275C (-GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1803E5A2C (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180035350 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

int __fastcall CallerIdentity::GetPackageFullNameFromAppId(
        CallerIdentity *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v3; // esi
  __int64 v4; // r9
  __int64 v6; // r8
  wchar_t *v7; // rax
  int v8; // r10d
  wchar_t v9; // cx
  wchar_t *v10; // rax
  int v11; // r9d
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  int result; // eax
  bool v16; // sf
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  unsigned __int16 **bufferLength; // [rsp+20h] [rbp-2E8h]
  unsigned __int64 *buffer; // [rsp+28h] [rbp-2E0h]
  unsigned int packageProperties; // [rsp+30h] [rbp-2D8h]
  UINT32 count; // [rsp+40h] [rbp-2C8h] BYREF
  UINT32 v24; // [rsp+44h] [rbp-2C4h] BYREF
  PWSTR packageFullNames; // [rsp+48h] [rbp-2C0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-2B8h] BYREF
  wchar_t Str[136]; // [rsp+E0h] [rbp-228h] BYREF
  WCHAR v28[128]; // [rsp+1F0h] [rbp-118h] BYREF

  v3 = 0;
  v24 = 128;
  *(_QWORD *)a2 = 0LL;
  packageFullNames = 0LL;
  v4 = this - (CallerIdentity *)Str;
  count = 1;
  packageFamilyName[0] = 0;
  v6 = 130LL;
  v7 = Str;
  v8 = 0;
  while ( v6 != -2147483516 )
  {
    v9 = *(wchar_t *)((char *)v7 + v4);
    if ( !v9 )
      break;
    *v7++ = v9;
    if ( !--v6 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 < 0 )
  {
    v11 = -2147024809;
  }
  else
  {
    v10 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v10 && v10[1] )
    {
      *v10 = 0;
      v11 = 0;
      v12 = 65LL;
      v13 = packageFamilyName;
      while ( v12 != -2147483581 )
      {
        v14 = *(WCHAR *)((char *)v13 + (char *)Str - (char *)packageFamilyName);
        if ( !v14 )
          break;
        *v13++ = v14;
        if ( !--v12 )
        {
          --v13;
          v11 = -2147024774;
          break;
        }
      }
      *v13 = 0;
    }
    else
    {
      v11 = -2147024809;
    }
  }
  if ( v11 < 0 )
    return v11;
  result = FindPackagesByPackageFamily(packageFamilyName, 0x10u, &count, &packageFullNames, &v24, v28, 0LL);
  v16 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v16 = result < 0;
  }
  if ( !v16 )
  {
    if ( count == 1 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v28[v17] );
      v18 = v17 + 1;
      *(_QWORD *)a2 = 0LL;
      if ( v17 + 1 < v17 )
        return -2147024362;
      *(_QWORD *)a2 = 0LL;
      if ( !is_mul_ok(v18, 2uLL) )
        return -2147024362;
      v19 = (unsigned __int16 *)CoTaskMemAlloc(2 * v18);
      *(_QWORD *)a2 = v19;
      if ( !v19 )
        return -2147024882;
      StringCchCopyNExW(v19, v17 + 1, (const unsigned __int16 *)v28, v17, bufferLength, buffer, packageProperties);
      return v3;
    }
    else
    {
      return -2147221165;
    }
  }
  return result;
}
