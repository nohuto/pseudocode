/*
 * XREFs of ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x18025A358
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140430 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180142670 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180143700 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180145900 (-Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?get_clean_key@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025C270 (-get_clean_key@UDPEntry@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025C338 (-get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHX_MTF_DS::UDPEntry::UDPEntry(__int64 a1, __int64 a2, int a3, unsigned __int64 a4)
{
  _FILETIME FileTime; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h]
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-38h] BYREF

  v9 = -2LL;
  v10 = a1;
  CHX_MTF_DS::UDPEntry::get_wellformed_key_with_sep();
  CHX_MTF_DS::UDPEntry::get_clean_key(a1 + 32, a1);
  std::wstring::wstring((_QWORD *)(a1 + 64), (_QWORD *)a4);
  *(_DWORD *)(a1 + 96) = a3;
  *(_QWORD *)(a1 + 100) = 6LL;
  LODWORD(a4) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
    a4 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
  *(_DWORD *)(a1 + 112) = a4;
  return a1;
}
