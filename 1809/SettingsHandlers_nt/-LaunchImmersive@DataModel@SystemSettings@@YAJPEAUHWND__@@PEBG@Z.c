/*
 * XREFs of ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180154F50
 * Callers:
 *     ?Invoke@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800515D0 (-Invoke@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051950 (-Invoke@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154740 (-Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154760 (-Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801CE990 (-Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x18004636C (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180128770 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1801288F4 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_1801288F4.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18020FB34 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18020FC14 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18020FD60 (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::LaunchImmersive(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  CLauncherUIMode *v10; // [rsp+30h] [rbp-D8h] BYREF
  void *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[22]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14[6]; // [rsp+108h] [rbp+0h] BYREF
  SystemSettings::DataModel *v15; // [rsp+168h] [rbp+60h] BYREF

  v15 = this;
  v12[1] = -2LL;
  v5 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      LODWORD(v9) = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
             &v10,
             (int *)&v9);
      if ( v5 >= 0 )
      {
        v12[0] = 0LL;
        LODWORD(v9) = 2;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
               v12,
               (int *)&v9,
               v6,
               (__int64 *)&v15);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(CLauncherUIMode *, __int64))(*(_QWORD *)v10 + 24LL))(v10, v12[0]);
          CExecuteItem::CExecuteItem((CExecuteItem *)v13, (IShellItem *)ppv);
          v7 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(((unsigned __int64)v10 + 40) & -(__int64)(v10 != 0LL));
          SafeRelease<IQueryContinue>(v14);
          if ( v7 )
            (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v14);
          v13[1] = this;
          v5 = CExecuteItem::Execute((CExecuteItem *)v13);
          SafeRelease<IQueryContinue>(v14);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
