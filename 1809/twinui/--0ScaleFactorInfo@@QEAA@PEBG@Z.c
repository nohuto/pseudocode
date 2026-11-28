/*
 * XREFs of ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180024070
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x180094C40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18041FB28 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024144 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180024394 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1804465A8 (-OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
ScaleFactorInfo *__fastcall ScaleFactorInfo::ScaleFactorInfo(ScaleFactorInfo *this, const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rcx
  int v6; // eax
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF
  const unsigned __int16 *Type; // [rsp+68h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF

  Type = a2;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_BYTE *)this + 360) = 0;
  hKey = 0LL;
  v3 = *((_QWORD *)this + 44);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( v3 )
    v6 = OpenSystemDataRegistryPathForUser(*((const unsigned __int16 **)this + 44), v4, &hKey);
  else
    v6 = OpenSystemDataRegistryPathForCurrentUser(v5, &hKey);
  if ( v6 >= 0 )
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
