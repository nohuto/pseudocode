/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180027E6C
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180027B1C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002822C (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180033480 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18023BA30 (_alloca_probe.c)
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
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  const char *v18; // r9
  unsigned int fIgnoreHKCU; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUa; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUb; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUc; // [rsp+20h] [rbp-1868h]
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1848h] BYREF
  DWORD v24; // [rsp+48h] [rbp-1840h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-183Ch] BYREF
  DWORD v26; // [rsp+50h] [rbp-1838h] BYREF
  __int64 v27; // [rsp+58h] [rbp-1830h]
  void *v28[4]; // [rsp+60h] [rbp-1828h] BYREF
  void *v29[4]; // [rsp+80h] [rbp-1808h] BYREF
  void *v30[4]; // [rsp+A0h] [rbp-17E8h] BYREF
  void *v31[4]; // [rsp+C0h] [rbp-17C8h] BYREF
  _WORD pvData[1000]; // [rsp+E0h] [rbp-17A8h] BYREF
  _WORD Src[1000]; // [rsp+8B0h] [rbp-FD8h] BYREF
  _WORD v34[1000]; // [rsp+1080h] [rbp-808h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1888h] [rbp+0h]

  v27 = -2LL;
  phNewUSKey = 0LL;
  v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x47D,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v5,
           fIgnoreHKCU);
    if ( phNewUSKey )
      SHRegCloseUSKey(phNewUSKey);
    return v6;
  }
  else
  {
    pcbData = 1000;
    v8 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &pcbData, 0, 0LL, 0);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x489,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v8,
             fIgnoreHKCUa);
      if ( phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      return v9;
    }
    else
    {
      v26 = 1000;
      v10 = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, Src, &v26, 0, 0LL, 0);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x495,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v10,
                fIgnoreHKCUb);
        if ( phNewUSKey )
          SHRegCloseUSKey(phNewUSKey);
        return v11;
      }
      else
      {
        v24 = 1000;
        v12 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v34, &v24, 0, 0LL, 0);
        if ( v12 )
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x4A1,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v12,
                  fIgnoreHKCUc);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          return v13;
        }
        else
        {
          v28[3] = (void *)7;
          v28[2] = 0LL;
          LOWORD(v28[0]) = 0;
          v14 = -1LL;
          if ( *a2 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( a2[v15] );
          }
          else
          {
            v15 = 0LL;
          }
          try
          {
            std::wstring::assign(v28, (char *)a2, v15);
            v29[3] = (void *)7;
            v29[2] = 0LL;
            LOWORD(v29[0]) = 0;
            if ( pvData[0] )
            {
              v16 = -1LL;
              do
                ++v16;
              while ( pvData[v16] );
            }
            else
            {
              v16 = 0LL;
            }
            std::wstring::assign(v29, (char *)pvData, v16);
            v30[3] = (void *)7;
            v30[2] = 0LL;
            LOWORD(v30[0]) = 0;
            if ( Src[0] )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( Src[v17] );
            }
            else
            {
              v17 = 0LL;
            }
            std::wstring::assign(v30, (char *)Src, v17);
            v31[3] = (void *)7;
            v31[2] = 0LL;
            LOWORD(v31[0]) = 0;
            if ( v34[0] )
            {
              do
                ++v14;
              while ( v34[v14] );
            }
            else
            {
              v14 = 0LL;
            }
            std::wstring::assign(v31, (char *)v34, v14);
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back((char *)this + 240, v28);
            SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v28);
            if ( phNewUSKey )
              SHRegCloseUSKey(phNewUSKey);
            result = 0LL;
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x4AE,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                                   v18);
          }
        }
      }
    }
  }
  return result;
}
