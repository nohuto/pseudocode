/*
 * XREFs of ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18016928C
 * Callers:
 *     _lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator() @ 0x180166DAC (_lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateSingleKindList(IVisibleInDescription *ppv, IKindDescriptionFactory *pszKind, void **riid)
{
  HRESULT Instance; // ebx
  IVisibleInDescription *pvid; // [rsp+40h] [rbp+8h] BYREF
  IKindDescriptionFactory *pkdf; // [rsp+48h] [rbp+10h] BYREF

  pkdf = pszKind;
  pvid = ppv;
  *riid = 0LL;
  Instance = CoCreateInstance(
               &GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,
               0LL,
               1u,
               &GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,
               (LPVOID *)&pkdf);
  if ( Instance >= 0 )
  {
    Instance = pkdf->CreateKindDescription(pkdf, L"item", &GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212, (void **)&pvid);
    if ( Instance >= 0 )
    {
      Instance = pkdf->CreateKindList(pkdf, pvid, &GUID_d18f09e2_81c2_4217_a295_43b66fa4e495, riid);
      pvid->Release(pvid);
    }
    pkdf->Release(pkdf);
  }
  return (unsigned int)Instance;
}
