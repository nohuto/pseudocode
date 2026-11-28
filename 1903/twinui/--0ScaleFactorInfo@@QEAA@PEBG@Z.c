/*
 * XREFs of ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180053F98
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x18004AF00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18043A098 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18005405C (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
void __fastcall ScaleFactorInfo::ScaleFactorInfo(ScaleFactorInfo *this, const wchar_t *userSid)
{
  const wchar_t *v3; // rcx
  unsigned int size; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *valueType; // [rsp+58h] [rbp+10h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+60h] [rbp+18h] BYREF

  valueType = userSid;
  this->numEntries_ = 0;
  this->userSid_ = 0LL;
  this->updateRequired_ = 0;
  key.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &key,
    0LL);
  if ( OpenSystemDataRegistryPathForCurrentUser(v3, &key.m_ptr) >= 0 )
  {
    LODWORD(valueType) = 0;
    size = 320;
    if ( !RegQueryValueExW(key.m_ptr, L"ScaleFactors", 0LL, (LPDWORD)&valueType, (LPBYTE)this->scaleFactors_, &size)
      && (_DWORD)valueType == 3
      && (size & 0x1F) == 0 )
    {
      this->numEntries_ = size >> 5;
    }
  }
  if ( key.m_ptr )
    RegCloseKey(key.m_ptr);
}
