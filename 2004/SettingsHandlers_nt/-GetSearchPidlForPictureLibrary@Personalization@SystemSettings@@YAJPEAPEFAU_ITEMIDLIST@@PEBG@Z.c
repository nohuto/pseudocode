/*
 * XREFs of ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x180106010
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106C78 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x180105F48 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x1802206B4 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
        SystemSettings::Personalization *this,
        struct _ITEMIDLIST **a2,
        const unsigned __int16 *a3)
{
  struct IScope **v5; // rdx
  int PictureLibraryScope; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-79h] BYREF
  __int64 v9; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-61h] BYREF
  GUID v12; // [rsp+50h] [rbp-59h]
  int v13; // [rsp+6Ch] [rbp-3Dh]
  int v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+B8h] [rbp+Fh] BYREF
  IUnknown *v16; // [rsp+C0h] [rbp+17h] BYREF
  struct ICondition *v17; // [rsp+D0h] [rbp+27h] BYREF

  *(_QWORD *)this = 0LL;
  memset_0(v10, 0, 0xB0uLL);
  v13 = -1;
  v12 = FOLDERTYPEID_Pictures;
  v14 = -1;
  PictureLibraryScope = CoAllocString((IMalloc *)a2, (unsigned __int16 **)&pv);
  if ( PictureLibraryScope >= 0 )
  {
    PictureLibraryScope = SystemSettings::Personalization::GetPictureLibraryScope(&v16, v5);
    if ( PictureLibraryScope >= 0 )
    {
      PictureLibraryScope = GetImageFileExtensionFilterCondition(&v17);
      if ( PictureLibraryScope >= 0 )
      {
        v15 = 0LL;
        PictureLibraryScope = CoCreateInstance(
                                &GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,
                                0LL,
                                1u,
                                &GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,
                                &ppv);
        if ( PictureLibraryScope >= 0 )
        {
          PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                  ppv,
                                  L"item",
                                  &GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212,
                                  &v9);
          if ( PictureLibraryScope >= 0 )
          {
            PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                                    ppv,
                                    v9,
                                    &GUID_d18f09e2_81c2_4217_a295_43b66fa4e495,
                                    &v15);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( PictureLibraryScope >= 0 )
        {
          PictureLibraryScope = CoCreateInstance(
                                  &CLSID_SearchIDListFactory,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &ppv);
          if ( PictureLibraryScope >= 0 )
          {
            PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    v10,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v9);
            if ( PictureLibraryScope >= 0 )
            {
              PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, SystemSettings::Personalization *))(*(_QWORD *)ppv + 40LL))(
                                      ppv,
                                      v9,
                                      0LL,
                                      this);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
      }
      ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PictureLibraryScope;
}
