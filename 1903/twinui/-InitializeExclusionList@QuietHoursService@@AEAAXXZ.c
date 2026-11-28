/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180053780
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002D990 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     SHEnumStringValueW @ 0x1800538D8 (SHEnumStringValueW.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180053A04 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+48h] [rbp-C0h] BYREF
  HKEY__ *dataType; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  unsigned int pdwType[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v7; // [rsp+60h] [rbp-A8h]
  std::wstring _Val; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t _Ptr[260]; // [rsp+88h] [rbp-80h] BYREF
  wchar_t valueNameBuffer[268]; // [rsp+290h] [rbp+188h] BYREF

  v7 = -2LL;
  dataType = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&dataType,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          &dataType) )
  {
    v2 = 0;
    LODWORD(key.m_ptr) = 260;
    memset_0(_Ptr, 0, sizeof(_Ptr));
    while ( 1 )
    {
      HIDWORD(key.m_ptr) = 260;
      v3 = SHEnumStringValueW(
             dataType,
             v2++,
             &valueNameBuffer[4],
             (unsigned int *)&key,
             pdwType,
             _Ptr,
             (unsigned int *)&key.m_ptr + 1);
      if ( v3 < 0 )
        break;
      std::wstring::wstring(&_Val, _Ptr);
      std::vector<std::wstring>::push_back(&this->_fullScreenExclusionList, &_Val);
      std::wstring::_Tidy(&_Val, 1, 0LL);
      LODWORD(key.m_ptr) = 260;
    }
  }
  if ( dataType )
    RegCloseKey(dataType);
}
