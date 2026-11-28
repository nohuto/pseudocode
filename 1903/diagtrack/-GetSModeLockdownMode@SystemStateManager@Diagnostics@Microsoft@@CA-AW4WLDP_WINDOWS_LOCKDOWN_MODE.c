/*
 * XREFs of ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x18008D12C
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180089FE0 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     _lambda_be6c5d9423c62d5860adb260c1ec6c75_::operator() @ 0x18008B1F4 (_lambda_be6c5d9423c62d5860adb260c1ec6c75_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18008E914 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode(void)
{
  HMODULE Library; // rax
  const GUID *v1; // r8
  const GUID *v2; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned int v6; // [rsp+30h] [rbp-58h] BYREF
  int v7; // [rsp+34h] [rbp-54h] BYREF
  __int64 v8; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v8 = -2LL;
  if ( !byte_180380F70 )
  {
    Library = LoadLibraryExW(L"wldp.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      &hModule,
      Library);
    if ( hModule )
      qword_180380F78 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(hModule, "WldpQueryWindowsLockdownMode");
    byte_180380F70 = 1;
  }
  if ( qword_180380F78 )
  {
    v7 = qword_180380F78(&v6);
    if ( v7 < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
      {
        v10 = &v7;
        v11 = 4;
        v12 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D449A, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3LL;
    }
    else
    {
      return v6;
    }
  }
  else
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D4469, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0LL;
  }
}
