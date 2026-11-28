/*
 * XREFs of ?IsWldpQueryWindowsLockdownModePresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18018C3F8
 * Callers:
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x18018C168 (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18018CE54 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

bool __fastcall Microsoft::Diagnostics::OptionalApiHelper::IsWldpQueryWindowsLockdownModePresent(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  bool v2; // zf
  HMODULE *v3; // rbx
  HMODULE Library; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v2 = *((_BYTE *)this + 4) == 0;
  v7 = 0;
  if ( v2 )
  {
    v3 = (HMODULE *)((char *)this + 440);
    Library = LoadLibraryExW(L"wldp.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v3,
      Library);
    if ( *v3 )
      *((_QWORD *)this + 65) = GetProcAddress(*v3, "WldpQueryWindowsLockdownMode");
    *((_BYTE *)this + 4) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
  return *((_QWORD *)this + 65) != 0LL;
}
