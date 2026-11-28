/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002CC70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800272E8 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x1800288C8 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x18003BA70 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_18003BA70.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        unsigned __int8 *a2)
{
  char v4; // al
  int v5; // ebx
  __int64 v6; // rcx
  int DeviceInfoForId; // eax
  unsigned int v8; // ebx
  void *v10[4]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v11; // [rsp+58h] [rbp-29h]
  __int64 v12; // [rsp+68h] [rbp-19h]
  __int64 v13; // [rsp+70h] [rbp-11h]
  _WORD v14[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v15; // [rsp+88h] [rbp+7h]
  __int64 v16; // [rsp+90h] [rbp+Fh]
  __int16 v17; // [rsp+98h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+27h]
  __int64 v19; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a2 = 0;
  EnterCriticalSection(&stru_18039F430);
  v4 = HIBYTE(word_18039F428);
  v5 = (int)dword_18039F4A0;
  if ( (int)dword_18039F4A0 < 0 )
    v4 = 1;
  HIBYTE(word_18039F428) = v4;
  LeaveCriticalSection(&stru_18039F430);
  if ( v5 < 0 )
  {
    if ( v5 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    v10[3] = (void *)7;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    v13 = 7LL;
    v12 = 0LL;
    v11 = 0;
    v16 = 7LL;
    v15 = 0LL;
    v14[0] = 0;
    v19 = 7LL;
    v18 = 0LL;
    v17 = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v6,
                        (__int64)this + 216,
                        v10);
    v8 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x938,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v10);
      return v8;
    }
    *a2 = std::operator==<unsigned short>(v14, L"Serial");
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v10);
  }
  return 0LL;
}
