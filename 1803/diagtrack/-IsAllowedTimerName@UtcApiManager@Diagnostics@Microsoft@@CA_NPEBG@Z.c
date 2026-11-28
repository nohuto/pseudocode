/*
 * XREFs of ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800BDCD0
 * Callers:
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800B8134 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800BD938 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURAT.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800C21C4 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURAT.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(unsigned __int16 *Src)
{
  char v2; // di
  char v3; // bl
  unsigned __int64 *v4; // rdx
  _QWORD *v5; // rcx
  unsigned __int64 *v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 *v8; // rdx
  _QWORD *v9; // rcx
  _QWORD v11[4]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp+27h] BYREF

  v2 = 0;
  std::wstring::wstring((char *)v13, Src);
  v3 = 1;
  v4 = qword_1802D5ED0;
  if ( (unsigned __int64)qword_1802D5EE8 >= 8 )
    v4 = (unsigned __int64 *)qword_1802D5ED0[0];
  v5 = v13;
  if ( v13[3] >= 8uLL )
    v5 = (_QWORD *)v13[0];
  if ( !(unsigned int)_o__wcsicmp(v5, v4) )
    goto LABEL_16;
  std::wstring::wstring((char *)v12, Src);
  v3 = 3;
  v6 = qword_1802D5EF0;
  if ( (unsigned __int64)qword_1802D5F08 >= 8 )
    v6 = (unsigned __int64 *)qword_1802D5EF0[0];
  v7 = v12;
  if ( v12[3] >= 8uLL )
    v7 = (_QWORD *)v12[0];
  if ( !(unsigned int)_o__wcsicmp(v7, v6) )
    goto LABEL_16;
  std::wstring::wstring((char *)v11, Src);
  v3 = 7;
  v8 = qword_1802D5F10;
  if ( (unsigned __int64)qword_1802D5F28 >= 8 )
    v8 = (unsigned __int64 *)qword_1802D5F10[0];
  v9 = v11;
  if ( v11[3] >= 8uLL )
    v9 = (_QWORD *)v11[0];
  if ( !(unsigned int)_o__wcsicmp(v9, v8) )
LABEL_16:
    v2 = 1;
  if ( (v3 & 4) != 0 )
  {
    v3 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  if ( (v3 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v2;
}
