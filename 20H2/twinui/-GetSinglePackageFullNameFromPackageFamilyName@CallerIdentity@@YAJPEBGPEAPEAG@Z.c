/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1803FC170
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180056738 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803E7CD0 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046B6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180046BF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18011DB80 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        void **a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  void *v6; // rcx
  bool v7; // sf
  int v8; // esi
  void *v9; // rcx
  WCHAR *v10; // rdi
  WCHAR *v11; // rbx
  LONG v12; // eax
  __int64 v13; // rdx
  void *v14; // rcx
  PWSTR v15; // r8
  unsigned __int64 v16; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-20h]
  UINT32 count; // [rsp+88h] [rbp+48h] BYREF
  UINT32 bufferLength; // [rsp+90h] [rbp+50h] BYREF
  WCHAR *v21; // [rsp+98h] [rbp+58h] BYREF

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
      v21 = 0LL;
      v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1, bufferLength, (void **)&v21);
      v10 = v21;
      if ( v8 >= 0 )
      {
        v11 = 0LL;
        v21 = 0LL;
        if ( count == 1 )
        {
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v8 = CTCoAllocPolicy::Alloc(v9, 1, 8uLL, (void **)&v21);
            v11 = v21;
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
          v12 = GetPackagesByPackageFamily(packageFamilyName, &count, (PWSTR *)v11, &bufferLength, v10);
          v8 = v12;
          if ( v12 > 0 )
            v8 = (unsigned __int16)v12 | 0x80070000;
          if ( v8 >= 0 )
          {
            v15 = *(PWSTR *)v11;
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            v8 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const unsigned __int16 *)v15, v16, (__int64)buffer, a2);
          }
        }
        CoTaskMemFree(v11);
      }
      CoTaskMemFree(v10);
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
