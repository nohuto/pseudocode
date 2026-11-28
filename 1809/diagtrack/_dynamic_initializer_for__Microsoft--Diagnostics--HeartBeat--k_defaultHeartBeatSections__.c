/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__ @ 0x1800020E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$07@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180004340 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 */

__int64 dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v2[6]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v3; // [rsp+48h] [rbp-8h] BYREF

  v2[0] = 0;
  v1[0] = v2;
  v2[1] = 1;
  v1[1] = &v3;
  v2[2] = 2;
  v2[3] = 3;
  v2[4] = 4;
  v2[5] = 5;
  return Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
           &Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections,
           v1);
}
