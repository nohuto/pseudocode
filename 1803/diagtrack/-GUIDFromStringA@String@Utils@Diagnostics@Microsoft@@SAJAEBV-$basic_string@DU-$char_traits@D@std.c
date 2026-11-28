/*
 * XREFs of ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAU_GUID@@_N@Z @ 0x1801AF94C
 * Callers:
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC174 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::GUIDFromStringA(__int64 *a1, CLSID *a2)
{
  __int128 v4[2]; // [rsp+28h] [rbp-30h] BYREF

  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v4, a1);
  LODWORD(a2) = Microsoft::Diagnostics::Utils::String::GUIDFromString(v4, a2, 0);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return (unsigned int)a2;
}
