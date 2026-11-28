/*
 * XREFs of ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180075418
 * Callers:
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1800751EC (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1800753EC (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x180075404 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801811A4 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801820F8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A63EC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
        int a1,
        unsigned int a2,
        unsigned __int16 *a3)
{
  char *v4; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-138h] BYREF
  __int64 v12; // [rsp+28h] [rbp-130h]
  char v13[40]; // [rsp+38h] [rbp-120h] BYREF
  _BYTE v14[224]; // [rsp+60h] [rbp-F8h] BYREF

  v12 = -2LL;
  v11 = a1;
  v4 = std::wstring::wstring(v13, a3);
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v14, &v11, v4, 0LL);
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
    v7,
    v8,
    v9);
  if ( a2 < v6 )
    return a2;
  return v6;
}
