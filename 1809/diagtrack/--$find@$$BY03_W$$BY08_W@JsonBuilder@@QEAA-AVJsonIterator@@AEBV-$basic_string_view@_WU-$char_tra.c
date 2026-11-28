/*
 * XREFs of ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1801AEEB8
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AF364 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801EF960 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

_OWORD *__fastcall JsonBuilder::find<wchar_t [4],wchar_t [9]>(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned int Impl; // eax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  Impl = JsonBuilder::FindImpl(a1, 0LL, a3);
  if ( Impl )
  {
    *((_QWORD *)&v7 + 1) = 3LL;
    *(_QWORD *)&v7 = L"ext";
    Impl = JsonBuilder::FindImpl(a1, Impl, &v7);
    if ( Impl )
    {
      *((_QWORD *)&v7 + 1) = 8LL;
      *(_QWORD *)&v7 = L"metadata";
      Impl = JsonBuilder::FindImpl(a1, Impl, &v7);
    }
  }
  *(_QWORD *)&v7 = a1;
  DWORD2(v7) = Impl;
  result = a2;
  *a2 = v7;
  return result;
}
