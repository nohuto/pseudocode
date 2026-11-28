/*
 * XREFs of MiracastBannerExperienceManager_CreateInstance @ 0x180198F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801973FC (--$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@.c)
 */

__int64 __fastcall MiracastBannerExperienceManager_CreateInstance(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMiracastBannerExperienceManager,IInspectable,IServiceProvider * &>(
         &v6,
         &v5);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
    v3 = 0;
    *a2 = v6;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v3;
}
