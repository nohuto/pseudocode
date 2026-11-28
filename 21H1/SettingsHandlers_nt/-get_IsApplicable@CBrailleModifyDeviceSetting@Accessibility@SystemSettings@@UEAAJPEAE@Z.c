/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180028C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180024B60 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x180036E60 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_180036E60.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        unsigned __int8 *a2)
{
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  void *v6[4]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v7; // [rsp+58h] [rbp-29h]
  __int64 v8; // [rsp+68h] [rbp-19h]
  __int64 v9; // [rsp+70h] [rbp-11h]
  _WORD v10[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v11; // [rsp+88h] [rbp+7h]
  __int64 v12; // [rsp+90h] [rbp+Fh]
  __int16 v13; // [rsp+98h] [rbp+17h]
  __int64 v14; // [rsp+A8h] [rbp+27h]
  __int64 v15; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a2 = 0;
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v9 = 7LL;
  v8 = 0LL;
  v7 = 0;
  v12 = 7LL;
  v11 = 0LL;
  v10[0] = 0;
  v15 = 7LL;
  v14 = 0LL;
  v13 = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)this + 216,
                      v6);
  v4 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    *a2 = std::operator==<unsigned short>(v10, L"Serial");
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v6);
  return v4;
}
