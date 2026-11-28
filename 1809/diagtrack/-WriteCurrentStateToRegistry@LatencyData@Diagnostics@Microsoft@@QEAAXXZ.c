/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F9700
 * Callers:
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089F78 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F9320 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801180C8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801180C8.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180176D68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801F8674 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1801F8674.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::LatencyData *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int cData; // [rsp+28h] [rbp-69h]
  __m128i v8; // [rsp+38h] [rbp-59h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v10[6]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD Src[6]; // [rsp+88h] [rbp-9h] BYREF
  __m128i v12[2]; // [rsp+B8h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  v8 = *(__m128i *)&off_18026EBA0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v8.m128i_i8,
              hKey,
              0LL,
              cData,
              0) >= 0 )
  {
    v8 = *(__m128i *)&off_1802718E0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], (__int128 *)v8.m128i_i8, *((_QWORD *)this + 12));
    v8 = *(__m128i *)&off_1802718D0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], (__int128 *)v8.m128i_i8, *((_QWORD *)this + 13));
    v8 = *(__m128i *)&off_1802718C0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], (__int128 *)v8.m128i_i8, *((_QWORD *)this + 14));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *((double *)this + 15));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, *((double *)this + 16));
    v5 = Src;
    if ( Src[3] >= 8uLL )
      v5 = (_QWORD *)Src[0];
    v8.m128i_i64[0] = (__int64)v5;
    v8.m128i_i64[1] = Src[2];
    v12[0] = *(__m128i *)&off_1802718B0;
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], v12, (__int128 *)v8.m128i_i8);
    v6 = v10;
    if ( v10[3] >= 8uLL )
      v6 = (_QWORD *)v10[0];
    v8.m128i_i64[0] = (__int64)v6;
    v8.m128i_i64[1] = v10[2];
    v12[0] = v8;
    v8 = *(__m128i *)&off_1802718A0;
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], &v8, (__int128 *)v12[0].m128i_i8);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v2, &unk_1802BA8A8, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
