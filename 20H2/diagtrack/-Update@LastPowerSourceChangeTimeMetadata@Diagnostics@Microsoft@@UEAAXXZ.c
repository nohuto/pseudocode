/*
 * XREFs of ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180037850
 * Callers:
 *     ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800377A0 (-Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005D10 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180036330 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800379D4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  char **v2; // rbx
  unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  char **v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-60h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  char Src[16]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  v14 = 0;
  v11 = *(_OWORD *)&off_1802CF370;
  if ( !(unsigned __int8)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(*(&xmmword_180385A20 + 1), &v11, Src) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL,
      v9);
    JUMPOUT(0x1800379CALL);
  }
  v2 = (char **)((char *)this + 24);
  v3 = (unsigned __int16 *)Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = *(unsigned __int16 **)Src;
  v4 = *((_QWORD *)this + 5);
  v5 = (char **)((char *)this + 24);
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v5 = (char **)*v2;
  if ( v4 != si128.m128i_i64[0] || (unsigned int)std::_WChar_traits<wchar_t>::compare((__int64)v5, v3, v4) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_FILETIME *)this + 2) = SystemTimeAsFileTime;
    std::wstring::operator=((char *)this + 24, Src);
  }
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037D248 & 0x402) != 0
    && (qword_18037D250 & 0x402) == qword_18037D250 )
  {
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v2 = (char **)*v2;
    SystemTimeAsFileTime = (_FILETIME)v2;
    *(_QWORD *)&v11 = *((_QWORD *)this + 2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
      v6,
      byte_18032A133,
      v7,
      v8,
      (__int64)&v11,
      (const wchar_t **)&SystemTimeAsFileTime);
  }
  std::wstring::_Tidy_deallocate(Src);
}
