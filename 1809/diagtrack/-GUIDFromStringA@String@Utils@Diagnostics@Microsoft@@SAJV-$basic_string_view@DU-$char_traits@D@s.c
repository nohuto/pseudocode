/*
 * XREFs of ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAU_GUID@@_N@Z @ 0x18020A9B8
 * Callers:
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180206EE4 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800AD754 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::GUIDFromStringA(__int128 *a1, CLSID *a2)
{
  _QWORD *v3; // rax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+30h] [rbp-30h]
  _QWORD v8[4]; // [rsp+38h] [rbp-28h] BYREF

  v7 = -2LL;
  v6 = *a1;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v8, (__int64)&v6, 0xFDE9u);
  v3 = v8;
  if ( v8[3] >= 8uLL )
    v3 = (_QWORD *)v8[0];
  *(_QWORD *)&v6 = v3;
  *((_QWORD *)&v6 + 1) = v8[2];
  v4 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v6, a2, 0);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v4;
}
