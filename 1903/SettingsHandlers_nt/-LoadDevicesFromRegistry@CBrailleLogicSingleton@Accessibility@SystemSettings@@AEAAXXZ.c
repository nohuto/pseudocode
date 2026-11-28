/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800C5CF8
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800C6500 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180025294 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800259A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800C59F0 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?_Destroy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@0@Z @ 0x1800CA600 (-_Destroy@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CBBF0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CC3C0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(void **this)
{
  unsigned __int32 USValueW; // eax
  void **v3; // rax
  char v4; // bl
  const WCHAR *v5; // rbx
  void **v6; // rax
  unsigned __int32 USKeyW; // eax
  DWORD v8; // ebx
  DWORD i; // edx
  __int64 v10; // rax
  int DeviceFromRegistry; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+28h] [rbp-E0h]
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HUSKEY hUSKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v18[4]; // [rsp+70h] [rbp-98h] BYREF
  void *v19[5]; // [rsp+90h] [rbp-78h] BYREF
  _WORD pvData[128]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pwzName[1000]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9A0h] [rbp+898h]

  v17[1] = (void *)-2LL;
  LODWORD(v17[0]) = 0;
  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(this, this[30], this[31]);
  this[31] = this[30];
  v16[0] = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceId", 0LL, pvData, v16, 0, 0LL, 0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x442,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    v3 = (void **)std::wstring::wstring(v18, &pszDefault);
    v4 = 2;
  }
  else
  {
    v3 = (void **)std::wstring::wstring(v19, pvData);
    v4 = 1;
  }
  std::wstring::assign(this + 26, v3);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::~wstring(v18);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::~wstring(v19);
  hUSKey = 0LL;
  v5 = (const WCHAR *)&pwzPath;
  if ( (unsigned __int64)qword_1803655F8 >= 8 )
    v5 = pwzPath;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&hUSKey);
  USKeyW = SHRegCreateUSKeyW(v5, 8u, 0LL, v6, 2u);
  if ( USKeyW )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x44D,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USKeyW,
      pcbDataa);
    __debugbreak();
  }
  v8 = 0;
  pcchName[0] = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(hUSKey, i, pwzName, pcchName, SHREGENUM_HKCU); i = v8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pwzName[v10] );
    if ( v10 )
    {
      v17[0] = hUSKey;
      DeviceFromRegistry = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
                             (SystemSettings::Accessibility::CBrailleLogicSingleton *)this,
                             pwzName,
                             v17);
      if ( DeviceFromRegistry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1116LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceFromRegistry);
      pcchName[0] = 1000;
      ++v8;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hUSKey);
}
