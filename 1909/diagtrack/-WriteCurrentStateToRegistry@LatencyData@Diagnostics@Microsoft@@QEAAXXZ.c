/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180201FD0
 * Callers:
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007EEC8 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180201B5C (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180117A6C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_180117A6C.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18017CFA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180201E98 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180201E98.c)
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
  __int128 v8; // [rsp+38h] [rbp-59h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v10[6]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD Src[6]; // [rsp+88h] [rbp-9h] BYREF
  __int128 v12[2]; // [rsp+B8h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  v8 = *(_OWORD *)&off_1802A31C0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v8, hKey, 0LL, cData, 0) >= 0 )
  {
    v8 = *(_OWORD *)&off_1802A31E0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], &v8, *((_QWORD *)this + 12));
    v8 = *(_OWORD *)&off_1802A31D0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], &v8, *((_QWORD *)this + 13));
    v8 = *(_OWORD *)&off_1802A31B0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], &v8, *((_QWORD *)this + 14));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *((double *)this + 15));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, *((double *)this + 16));
    v5 = Src;
    if ( Src[3] >= 8uLL )
      v5 = (_QWORD *)Src[0];
    *(_QWORD *)&v8 = v5;
    *((_QWORD *)&v8 + 1) = Src[2];
    v12[0] = *(_OWORD *)&off_1802A31A0;
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], v12, &v8);
    v6 = v10;
    if ( v10[3] >= 8uLL )
      v6 = (_QWORD *)v10[0];
    *(_QWORD *)&v8 = v6;
    *((_QWORD *)&v8 + 1) = v10[2];
    v12[0] = v8;
    v8 = *(_OWORD *)&off_1802A3190;
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], &v8, v12);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v2, &unk_1802E9433, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
