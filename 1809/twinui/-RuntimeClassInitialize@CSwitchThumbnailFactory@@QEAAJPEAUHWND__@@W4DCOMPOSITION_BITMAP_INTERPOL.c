/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1801CAD88
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1801C9B78 (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1801574A4 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ @ 0x1801CAF9C (-_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ.c)
 *     ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF338 (-CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarge.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::RuntimeClassInitialize(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  int ThemeData; // ebx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ThemeData = CSwitchThumbnailFactory::_LoadThemeData((CSwitchThumbnailFactory *)a1);
  if ( ThemeData < 0 )
  {
    v9 = 318LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ThemeData);
    return (unsigned int)ThemeData;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 80LL))(a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  ThemeData = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v11 + 192LL))(
                v11,
                a2,
                1LL,
                a1 + 3);
  if ( ThemeData < 0 )
  {
    v9 = 319LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  v12 = a1[3];
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 80LL))(a4);
  ThemeData = CRootThumbnail_CreateInstance(v13, v12, a3);
  if ( ThemeData < 0 )
  {
    v9 = 320LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(a1 + 4, a4);
  result = 0LL;
  a1[5] = a2;
  return result;
}
