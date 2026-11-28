/*
 * XREFs of ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x180087828
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AEC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_89fc8dc4b5b4df7cd031f6994836d4a0_::operator() @ 0x180085598 (_lambda_89fc8dc4b5b4df7cd031f6994836d4a0_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18008915C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  HMODULE Library; // rax
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int v8; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h] BYREF
  __int64 v10; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v10 = -2LL;
  if ( !byte_1802D6560 )
  {
    Library = LoadLibraryExW(L"wldp.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      &hModule,
      Library);
    if ( hModule )
      qword_1802D6568 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(hModule, "WldpQueryWindowsLockdownMode");
    byte_1802D6560 = 1;
  }
  if ( qword_1802D6568 )
  {
    v9 = qword_1802D6568(&v8);
    if ( v9 < 0 )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
      {
        v12 = &v9;
        v13 = 4;
        v14 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C41A, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3LL;
    }
    else
    {
      return v8;
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C457, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 0LL;
  }
}
