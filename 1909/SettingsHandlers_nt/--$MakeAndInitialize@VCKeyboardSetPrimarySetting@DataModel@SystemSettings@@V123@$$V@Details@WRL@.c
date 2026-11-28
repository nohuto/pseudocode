/*
 * XREFs of ??$MakeAndInitialize@VCKeyboardSetPrimarySetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardSetPrimarySetting@DataModel@SystemSettings@@@Z @ 0x1801215EC
 * Callers:
 *     ?CreateInstance@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@SAJAEBUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAV123@@Z @ 0x180122078 (-CreateInstance@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@SAJAEBUEXTENDED_INPUTMETHOD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004ED00 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180121974 (--0CKeyboardSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardSetPrimarySetting,SystemSettings::DataModel::CKeyboardSetPrimarySetting,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CKeyboardSetPrimarySetting *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CKeyboardSetPrimarySetting *v8; // [rsp+60h] [rbp+18h]

  v2 = 0;
  *a1 = 0LL;
  v3 = (SystemSettings::DataModel::CKeyboardSetPrimarySetting *)operator new(
                                                                  0x890uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v3;
  if ( v3 )
  {
    v8 = v3;
    v4 = SystemSettings::DataModel::CKeyboardSetPrimarySetting::CKeyboardSetPrimarySetting(v3);
    v5 = v4;
    v7 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v4 + 32) + 8LL))(v4 + 32, *(_QWORD *)(v4 + 32));
    *a1 = v5;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
