/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18009A300
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009C150 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096928 (--0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800978AC (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18009B104 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
        _QWORD *a1,
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v4; // rbx
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v6; // rdi
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v7; // rcx
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v8; // rsi
  _QWORD *v9; // rcx
  int DeviceInfoForId; // eax
  unsigned int v11; // edi
  __int64 v13[2]; // [rsp+28h] [rbp-79h] BYREF
  void *v14[4]; // [rsp+38h] [rbp-69h] BYREF
  __int16 v15; // [rsp+58h] [rbp-49h]
  __int64 v16; // [rsp+68h] [rbp-39h]
  __int64 v17; // [rsp+70h] [rbp-31h]
  __int16 v18; // [rsp+78h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-19h]
  __int64 v20; // [rsp+90h] [rbp-11h]
  _QWORD v21[4]; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v13[1] = -2LL;
  *a2 = 0LL;
  v4 = 0LL;
  v13[0] = 0LL;
  v5 = (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)operator new(
                                                                       0x140uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = 0LL;
  v8 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, 0x140uLL);
    v4 = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CBrailleModifyDeviceSetting(v6);
    v13[0] = (__int64)v4;
    v7 = v4;
    v8 = v4;
  }
  v9 = (_QWORD *)((char *)v7 + 248);
  if ( v9 != a1 )
    std::wstring::assign(v9, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v14[3] = (void *)7;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  v17 = 7LL;
  v16 = 0LL;
  v15 = 0;
  v20 = 7LL;
  v19 = 0LL;
  v18 = 0;
  v21[3] = 7LL;
  v21[2] = 0LL;
  LOWORD(v21[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v9, a1, v14);
  v11 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( (_QWORD *)((char *)v8 + 280) != v21 )
      std::wstring::assign((_QWORD *)v8 + 35, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_BYTE *)v4 + 312) = 0;
    v13[0] = 0LL;
    *a2 = v8;
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2259LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v14);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(v13);
  return v11;
}
