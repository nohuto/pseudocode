/*
 * XREFs of ?GetAutologgerLocation@ETWConsumer@Diagnostics@Microsoft@@SA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180157DC4
 * Callers:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801565A8 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall Microsoft::Diagnostics::ETWConsumer::GetAutologgerLocation(char *a1)
{
  const WCHAR *v2; // rdx
  __int128 v4; // [rsp+28h] [rbp-48h] BYREF
  __int128 v5; // [rsp+38h] [rbp-38h]
  const void *Src[4]; // [rsp+48h] [rbp-28h] BYREF

  std::wstring::wstring((char *)Src, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
  std::wstring::append(Src, L"AutoLogger-Diagtrack-Listener", 0x1DuLL);
  *(_QWORD *)&v5 = 0LL;
  *((_QWORD *)&v5 + 1) = 7LL;
  LOWORD(v4) = 0;
  v2 = (const WCHAR *)Src;
  if ( Src[3] >= (const void *)8 )
    v2 = (const WCHAR *)Src[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v2, L"FileName", &v4) >= 0
    && (_QWORD)v5 )
  {
    *(_OWORD *)a1 = v4;
    *((_OWORD *)a1 + 1) = v5;
    *(_QWORD *)&v5 = 0LL;
    *((_QWORD *)&v5 + 1) = 7LL;
    LOWORD(v4) = 0;
  }
  else
  {
    std::wstring::wstring(a1, L"%systemroot%\\System32\\LogFiles\\WMI\\AutoLogger-Diagtrack-Listener.etl");
  }
  std::wstring::_Tidy_deallocate((__int64)&v4);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
