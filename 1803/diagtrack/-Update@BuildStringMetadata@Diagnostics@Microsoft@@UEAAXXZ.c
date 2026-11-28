/*
 * XREFs of ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D8E30
 * Callers:
 *     ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8AA8 (--0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006B46C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::BuildStringMetadata::Update(Microsoft::Diagnostics::BuildStringMetadata *this)
{
  int BuildString; // eax
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  char *v5; // rdi
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  int v8; // eax
  _OWORD v9[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v11[16]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v9[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(v9);
  if ( BuildString >= 0 )
  {
    v3 = (Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40);
    v4 = _Mtx_lock((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
    if ( v4 )
      std::_Throw_C_error(v4);
    v5 = (char *)this + 120;
    std::wstring::operator=(v5, (__int64)v9);
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
    {
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v5 = *(char **)v5;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, (LPCWSTR)v5);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802303D3, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v8 = _Mtx_unlock(v3);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
}
