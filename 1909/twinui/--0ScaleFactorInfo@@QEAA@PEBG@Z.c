/*
 * XREFs of ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180085A04
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x18008EDF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18043F3A8 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180085AC8 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
ScaleFactorInfo *__fastcall ScaleFactorInfo::ScaleFactorInfo(ScaleFactorInfo *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rcx
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *Type; // [rsp+58h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF

  Type = a2;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_BYTE *)this + 360) = 0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( OpenSystemDataRegistryPathForCurrentUser(v3, &hKey) >= 0 )
  {
    LODWORD(Type) = 0;
    cbData = 320;
    if ( !RegQueryValueExW(hKey, L"ScaleFactors", 0LL, (LPDWORD)&Type, (LPBYTE)this + 32, &cbData)
      && (_DWORD)Type == 3
      && (cbData & 0x1F) == 0 )
    {
      *(_DWORD *)this = cbData >> 5;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return this;
}
