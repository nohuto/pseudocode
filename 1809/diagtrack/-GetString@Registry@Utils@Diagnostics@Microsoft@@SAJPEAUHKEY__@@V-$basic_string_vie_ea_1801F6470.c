/*
 * XREFs of ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801F6470
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetString(HKEY a1, __m128i *a2, _OWORD *a3)
{
  unsigned int String; // ebx
  __int64 v4; // rdx
  __m128i v5; // xmm0
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    String = -2147024809;
    v4 = 283LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)String);
    return String;
  }
  v5 = *a2;
  *(_QWORD *)&v7[2] = 0LL;
  *(_QWORD *)v7 = &pwsz;
  v8 = v5;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(a1, (__int128 *)v7, &v8, a3);
  if ( (String & 0x80000000) != 0 )
  {
    v4 = 286LL;
    goto LABEL_5;
  }
  return String;
}
