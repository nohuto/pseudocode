/*
 * XREFs of ??$MakeAndInitialize@VCInputTouchpadResetAction@Input@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCInputTouchpadResetAction@Input@SystemSettings@@@Z @ 0x18018FC3C
 * Callers:
 *     ?CreateInstance@CInputTouchpadResetAction@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180191A30 (-CreateInstance@CInputTouchpadResetAction@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ @ 0x18019067C (--0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Input::CInputTouchpadResetAction,SystemSettings::Input::CInputTouchpadResetAction,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  SystemSettings::Input::CInputTouchpadResetAction *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::Input::CInputTouchpadResetAction *v8; // [rsp+60h] [rbp+18h]

  v2 = 0;
  *a1 = 0LL;
  v3 = (SystemSettings::Input::CInputTouchpadResetAction *)operator new(
                                                             0x100uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v3;
  if ( v3 )
  {
    v8 = v3;
    v4 = SystemSettings::Input::CInputTouchpadResetAction::CInputTouchpadResetAction(v3);
    v5 = v4;
    v7 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
