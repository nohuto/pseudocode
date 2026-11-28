/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180555D98
 * Callers:
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803F43D4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1803FDC20 (-ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180099740 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18011D870 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        char **a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  void *v6; // rcx
  bool v7; // sf
  int v8; // edi
  void *v9; // rcx
  PWSTR *v10; // rbx
  LONG v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-30h]
  UINT32 count; // [rsp+30h] [rbp-20h] BYREF
  UINT32 bufferLength; // [rsp+34h] [rbp-1Ch] BYREF
  WCHAR *v20; // [rsp+38h] [rbp-18h] BYREF
  void *v21[2]; // [rsp+40h] [rbp-10h] BYREF

  v21[1] = (void *)-2LL;
  *a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v7 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v7 = PackagesByPackageFamily < 0;
  }
  if ( v7 || count )
  {
    if ( PackagesByPackageFamily == -2147024774 )
    {
      v20 = 0LL;
      v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, bufferLength, (void **)&v20);
      if ( v8 >= 0 )
      {
        v10 = 0LL;
        v21[0] = 0LL;
        if ( count == 1 )
        {
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v8 = CTCoAllocPolicy::Alloc(v9, 1, 8uLL, v21);
            v10 = (PWSTR *)v21[0];
          }
          else
          {
            v8 = -2147024362;
          }
        }
        else
        {
          v8 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v11 = GetPackagesByPackageFamily(packageFamilyName, &count, v10, &bufferLength, v20);
          v8 = v11;
          if ( v11 > 0 )
            v8 = (unsigned __int16)v11 | 0x80070000;
          if ( v8 >= 0 )
          {
            v14 = *v10;
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            v8 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v15, (__int64)buffer, a2);
          }
        }
        CoTaskMemFree(v10);
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v20);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v8;
}
