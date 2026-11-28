/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D888
 * Callers:
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072A48 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D530 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18015F2F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18019C9F4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18019CA44 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::LatencyData *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int cData; // [rsp+28h] [rbp-59h]
  HKEY hKey[2]; // [rsp+38h] [rbp-49h] BYREF
  BYTE v6[48]; // [rsp+48h] [rbp-39h] BYREF
  BYTE v7[48]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v8[32]; // [rsp+A8h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              hKey,
              0LL,
              cData,
              0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(
      hKey[0],
      (const WCHAR *)L"LatencyDataLastUploadTime",
      *((_QWORD *)this + 12));
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], (const WCHAR *)L"TriggerCount", *((_QWORD *)this + 13));
    Microsoft::Diagnostics::Utils::Registry::SetQword(
      hKey[0],
      (const WCHAR *)L"HttpRequestCount",
      *((_QWORD *)this + 14));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v7);
    Microsoft::Diagnostics::WideStringStream::operator<<(
      (Microsoft::Diagnostics::WideStringStream *)v7,
      *((double *)this + 15));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(
      (Microsoft::Diagnostics::WideStringStream *)v6,
      *((double *)this + 16));
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], (const WCHAR *)L"TriggerLatency", v7);
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], (const WCHAR *)L"HttpRequestLatency", v6);
    std::wstring::_Tidy_deallocate((__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x400) != 0
         && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023867B, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)v8);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
