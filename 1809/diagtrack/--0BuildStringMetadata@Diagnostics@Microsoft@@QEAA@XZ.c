/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100828
 * Callers:
 *     ??$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FE47C (--$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VBuildStri.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801009B8 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180100C30 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
HKEY *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(HKEY *this)
{
  HKEY v2; // rbp
  DWORD LastError; // ebx
  const WCHAR *v4; // rdx
  unsigned __int32 v5; // eax
  LPCWSTR lpSubKey[2]; // [rsp+40h] [rbp-48h] BYREF
  __m128i si128; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(this + 5), 258);
  this[17] = 0LL;
  this[18] = (HKEY)7;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 12) = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpSubKey[0]) = 0;
  std::wstring::assign((char *)lpSubKey, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0x2CuLL);
  v2 = this[3];
  if ( v2 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  this[3] = 0LL;
  v4 = (const WCHAR *)lpSubKey;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = lpSubKey[0];
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 0x80000000, this + 3);
  if ( v5 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      15LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v5);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  Microsoft::Diagnostics::BuildStringMetadata::Update((Microsoft::Diagnostics::BuildStringMetadata *)this);
  return this;
}
