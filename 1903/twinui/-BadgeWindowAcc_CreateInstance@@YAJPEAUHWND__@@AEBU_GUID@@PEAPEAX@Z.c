/*
 * XREFs of ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802040E0
 * Callers:
 *     ?GetAccessibleObject@BadgeWindowController@@UEAAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180200230 (-GetAccessibleObject@BadgeWindowController@@UEAAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVBadgeWindowAccessibility@@AEAPEAUHWND__@@@Z @ 0x180203F24 (--$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEA.c)
 */

__int64 __fastcall BadgeWindowAcc_CreateInstance(HWND__ *window, const _GUID *ppv, void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HWND__ *v9; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<BadgeWindowAccessibility> accessibleObject; // [rsp+38h] [rbp+10h] BYREF

  v9 = window;
  *a3 = 0LL;
  accessibleObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&accessibleObject);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
         &accessibleObject.ptr_,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 218;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v4);
    goto LABEL_6;
  }
  v4 = accessibleObject.ptr_->QueryInterface(accessibleObject.ptr_, &GUID_f059f48e_fa82_41f2_80a2_8cc9b582c102, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 219;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&accessibleObject);
  return v5;
}
