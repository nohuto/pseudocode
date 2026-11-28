/*
 * XREFs of ?pop_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800165A8
 * Callers:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180016794 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18019D98C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::pop_back(_QWORD *a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax

  v1 = a1 + 2;
  result = a1[2] - 1LL;
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  *v1 = result;
  *((_BYTE *)a1 + result) = 0;
  return result;
}
