/*
 * XREFs of ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18009C540
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  bool v10; // cf
  _BYTE v11[32]; // [rsp+20h] [rbp-48h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  v7 = a2;
  if ( a2[3] >= 8uLL )
    v7 = (_QWORD *)*a2;
  if ( (unsigned int)_o__wcsnicmp(v7, a1, v3) )
  {
    v10 = (unsigned __int64)a3[3] < 8;
    a3[2] = 0LL;
    if ( !v10 )
      a3 = (__int64 **)*a3;
    *(_WORD *)a3 = 0;
    return 0;
  }
  else
  {
    v8 = std::wstring::substr(a2, (__int64)v11, v3, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(a3, v8);
    std::wstring::_Tidy_deallocate((__int64)v11);
    return 1;
  }
}
