/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180064DC8
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180063BB0 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800432AC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     SHEnumStringValueW @ 0x180064F20 (SHEnumStringValueW.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006522C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180065988 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180068100 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  int v5; // [rsp+48h] [rbp-C0h] BYREF
  int v6; // [rsp+4Ch] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v8[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v9[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE Src[528]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v11[528]; // [rsp+298h] [rbp+190h] BYREF

  v8[1] = -2LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          &hKey) )
  {
    v2 = 0;
    v5 = 260;
    memset_0(Src, 0, 0x208uLL);
    while ( 1 )
    {
      v6 = 260;
      v3 = SHEnumStringValueW(hKey, v2++, v11, &v5, v8, Src, &v6);
      if ( v3 < 0 )
        break;
      std::wstring::wstring(v9, Src);
      std::vector<std::wstring>::push_back((char *)this + 416, v9);
      LOBYTE(v4) = 1;
      std::wstring::_Tidy(v9, v4, 0LL);
      v5 = 260;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
}
