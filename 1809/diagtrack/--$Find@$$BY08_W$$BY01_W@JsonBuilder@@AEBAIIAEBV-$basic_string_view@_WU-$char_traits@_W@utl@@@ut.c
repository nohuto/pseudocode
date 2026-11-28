/*
 * XREFs of ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1801AEE4C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AF364 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801EF960 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9],wchar_t [2]>(__int64 a1, __int64 a2, __int64 a3)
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
