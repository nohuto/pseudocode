/*
 * XREFs of ??$Find@$$BY08G$$BY01G@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAY08$$CBGAEAY01$$CBG@Z @ 0x18015D0E0
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18015D998 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180194760 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<unsigned short [9],unsigned short [2]>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  const wchar_t *v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  result = JsonBuilder::FindImpl(a1, a2, a3);
  if ( (_DWORD)result )
  {
    v6 = 8LL;
    v5 = L"metadata";
    result = JsonBuilder::FindImpl(a1, (unsigned int)result, &v5);
    if ( (_DWORD)result )
    {
      v6 = 1LL;
      v5 = L"f";
      return JsonBuilder::FindImpl(a1, (unsigned int)result, &v5);
    }
  }
  return result;
}
