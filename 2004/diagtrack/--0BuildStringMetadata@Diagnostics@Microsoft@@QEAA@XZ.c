/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E111C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E0668 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014AAE8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E120C (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E1330 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(
        Microsoft::Diagnostics::BuildStringMetadata *this)
{
  HKEY *phkResult; // rdi
  HKEY v3; // rsi
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp+14h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 12) = 1;
  phkResult = (HKEY *)((char *)this + 24);
  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v7 = 0;
    LastError = GetLastError();
    RegCloseKey(v3);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
  }
  *phkResult = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
         0,
         0x80000000,
         phkResult);
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v4);
    __debugbreak();
  }
  Microsoft::Diagnostics::BuildStringMetadata::Update(this);
  return this;
}
