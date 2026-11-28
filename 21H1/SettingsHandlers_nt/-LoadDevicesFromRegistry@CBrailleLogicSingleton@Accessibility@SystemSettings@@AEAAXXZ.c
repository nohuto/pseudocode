/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022E70
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x18001D720 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800231C0 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800464BC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800466E0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v2; // rdi
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rbx
  unsigned __int32 USValueW; // eax
  void **v5; // r15
  char v6; // di
  unsigned __int64 v7; // r8
  void **v8; // rbx
  const WCHAR *v9; // rcx
  unsigned __int32 v10; // eax
  DWORD v11; // ebx
  DWORD i; // edx
  __int64 v13; // rax
  int DeviceFromRegistry; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+28h] [rbp-E0h]
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v21[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h]
  unsigned __int64 v23; // [rsp+88h] [rbp-80h]
  void *v24[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v25; // [rsp+A8h] [rbp-60h]
  _WORD pvData[128]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pwzName[1000]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C0h] [rbp+8B8h]

  v20[1] = (void *)-2LL;
  LODWORD(v20[0]) = 0;
  v2 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 31);
  v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 30);
  if ( v3 != v2 )
  {
    do
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v3);
      v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v3 + 128);
    }
    while ( v3 != v2 );
    v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 30);
  }
  *((_QWORD *)this + 31) = v3;
  v19[0] = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceId", 0LL, pvData, v19, 0, 0LL, 0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x442,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    v23 = 7LL;
    v22 = 0LL;
    LOWORD(v21[0]) = 0;
    std::wstring::assign(v21, (char *)&pszDefault, 0LL);
    v5 = v21;
    v6 = 2;
  }
  else
  {
    v25 = 7LL;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    if ( pvData[0] )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pvData[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    std::wstring::assign(v24, (char *)pvData, v7);
    v5 = v24;
    v6 = 1;
  }
  v8 = (void **)((char *)this + 208);
  if ( (void **)((char *)this + 208) != v5 )
  {
    if ( *((_QWORD *)this + 29) >= 8uLL )
      operator delete(*v8);
    *((_QWORD *)this + 29) = 7LL;
    *((_QWORD *)this + 28) = 0LL;
    *(_WORD *)v8 = 0;
    std::wstring::_Assign_rv((_QWORD *)this + 26, v5);
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v23 >= 8 )
      operator delete(v21[0]);
    v23 = 7LL;
    v22 = 0LL;
    LOWORD(v21[0]) = 0;
  }
  if ( (v6 & 1) != 0 && v25 >= 8 )
    operator delete(v24[0]);
  phNewUSKey = 0LL;
  v9 = (const WCHAR *)&pwzPath;
  if ( (unsigned __int64)qword_180399138 >= 8 )
    v9 = pwzPath;
  v10 = SHRegCreateUSKeyW(v9, 8u, 0LL, &phNewUSKey, 2u);
  if ( v10 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x44D,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v10,
      pcbDataa);
    JUMPOUT(0x180023188LL);
  }
  v11 = 0;
  pcchName[0] = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(phNewUSKey, i, pwzName, pcchName, SHREGENUM_HKCU); i = v11 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( pwzName[v13] );
    if ( v13 )
    {
      v20[0] = phNewUSKey;
      DeviceFromRegistry = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
                             this,
                             (const unsigned __int16 *)pwzName,
                             v20);
      if ( DeviceFromRegistry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x45C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceFromRegistry);
      pcchName[0] = 1000;
      ++v11;
    }
  }
  if ( phNewUSKey )
    SHRegCloseUSKey(phNewUSKey);
}
