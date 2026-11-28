/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800ACA40
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800ACD90 (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180081C20 (_alloca_probe.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18009E880 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800AF380 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800B63D4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        WCHAR *a2,
        HUSKEY *a3)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  unsigned int pcbData; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDatab; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDatac; // [rsp+20h] [rbp-1848h]
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1828h] BYREF
  DWORD v20; // [rsp+48h] [rbp-1820h] BYREF
  DWORD v21; // [rsp+4Ch] [rbp-181Ch] BYREF
  DWORD v22; // [rsp+50h] [rbp-1818h] BYREF
  __int64 v23; // [rsp+58h] [rbp-1810h]
  void *v24[4]; // [rsp+60h] [rbp-1808h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp-17E8h] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp-17C8h] BYREF
  _QWORD v27[4]; // [rsp+C0h] [rbp-17A8h] BYREF
  _WORD pvData[1000]; // [rsp+E0h] [rbp-1788h] BYREF
  _WORD Src[1000]; // [rsp+8B0h] [rbp-FB8h] BYREF
  _WORD v30[1000]; // [rsp+1080h] [rbp-7E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1868h] [rbp+0h]

  v23 = -2LL;
  phNewUSKey = 0LL;
  v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x466,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v5,
           pcbData);
    if ( phNewUSKey )
      SHRegCloseUSKey(phNewUSKey);
    return v6;
  }
  else
  {
    v21 = 1000;
    v8 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &v21, 0, 0LL, 0);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x472,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v8,
             pcbDataa);
      if ( phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      return v9;
    }
    else
    {
      v22 = 1000;
      v10 = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, Src, &v22, 0, 0LL, 0);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x47E,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v10,
                pcbDatab);
        if ( phNewUSKey )
          SHRegCloseUSKey(phNewUSKey);
        return v11;
      }
      else
      {
        v20 = 1000;
        v12 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v30, &v20, 0, 0LL, 0);
        if ( v12 )
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x48A,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v12,
                  pcbDatac);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          return v13;
        }
        else
        {
          try
          {
            std::wstring::wstring(v24, a2);
            std::wstring::wstring(v25, pvData);
            std::wstring::wstring(v26, Src);
            std::wstring::wstring(v27, v30);
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back((char *)this + 240, v24);
            SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v24);
            if ( phNewUSKey )
              SHRegCloseUSKey(phNewUSKey);
            result = 0LL;
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   1175LL,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                                   v14);
          }
        }
      }
    }
  }
  return result;
}
