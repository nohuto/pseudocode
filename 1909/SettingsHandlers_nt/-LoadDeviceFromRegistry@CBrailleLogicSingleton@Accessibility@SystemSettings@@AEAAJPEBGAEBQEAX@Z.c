/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800C6B6C
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800C6E74 (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002569C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180025E54 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@.c)
 *     _alloca_probe @ 0x1800A1460 (_alloca_probe.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B7F70 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800D2674 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        WCHAR *a2,
        HUSKEY *a3)
{
  void **v6; // rax
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  unsigned int pcbData; // [rsp+20h] [rbp-1858h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-1858h]
  unsigned int pcbDatab; // [rsp+20h] [rbp-1858h]
  unsigned int pcbDatac; // [rsp+20h] [rbp-1858h]
  HUSKEY hUSKey; // [rsp+40h] [rbp-1838h] BYREF
  DWORD v22; // [rsp+48h] [rbp-1830h] BYREF
  DWORD v23; // [rsp+4Ch] [rbp-182Ch] BYREF
  DWORD v24; // [rsp+50h] [rbp-1828h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1820h]
  void *v26[4]; // [rsp+60h] [rbp-1818h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-17F8h] BYREF
  _QWORD v28[4]; // [rsp+A0h] [rbp-17D8h] BYREF
  _QWORD v29[4]; // [rsp+C0h] [rbp-17B8h] BYREF
  _WORD pvData[1000]; // [rsp+E0h] [rbp-1798h] BYREF
  _WORD Src[1000]; // [rsp+8B0h] [rbp-FC8h] BYREF
  _WORD v32[1000]; // [rsp+1080h] [rbp-7F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1878h] [rbp+0h]

  v25 = -2LL;
  hUSKey = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&hUSKey);
  v7 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, v6, 0);
  if ( v7 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x471,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v7,
           pcbData);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hUSKey);
    return v8;
  }
  else
  {
    v23 = 1000;
    v10 = SHRegQueryUSValueW(hUSKey, L"Manufacturer", 0LL, pvData, &v23, 0, 0LL, 0);
    if ( v10 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x47D,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)v10,
              pcbDataa);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hUSKey);
      return v11;
    }
    else
    {
      v24 = 1000;
      v12 = SHRegQueryUSValueW(hUSKey, L"ConnectionType", 0LL, Src, &v24, 0, 0LL, 0);
      if ( v12 )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x489,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v12,
                pcbDatab);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hUSKey);
        return v13;
      }
      else
      {
        v22 = 1000;
        v14 = SHRegQueryUSValueW(hUSKey, L"SerialPort", 0LL, v32, &v22, 0, 0LL, 0);
        if ( v14 )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x495,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v14,
                  pcbDatac);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hUSKey);
          return v15;
        }
        else
        {
          try
          {
            std::wstring::wstring(v26, a2);
            std::wstring::wstring(v27, pvData);
            std::wstring::wstring(v28, Src);
            std::wstring::wstring(v29, v32);
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back((char *)this + 240, v26);
            SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v26);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hUSKey);
            result = 0LL;
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x4A2,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                                   v16);
          }
        }
      }
    }
  }
  return result;
}
