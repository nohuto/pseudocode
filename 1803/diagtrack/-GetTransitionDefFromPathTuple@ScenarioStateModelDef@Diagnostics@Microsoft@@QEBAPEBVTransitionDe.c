/*
 * XREFs of ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18011B814
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800F6700 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

const struct Microsoft::Diagnostics::TransitionDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ScenarioPathTuple *a2)
{
  __int64 v2; // rbx
  _QWORD *i; // rax
  _BYTE *v4; // r11
  __int64 **v5; // rsi
  __int64 **v6; // r11
  char *v7; // rdi
  unsigned __int16 *v8; // r8
  __int64 *v9; // rdx
  __int64 v10; // rcx

  v2 = 0LL;
  for ( i = (_QWORD *)*((_QWORD *)this + 22); i != *((_QWORD **)this + 23); ++i )
  {
    v4 = (_BYTE *)*i;
    if ( *(_BYTE *)*i == *(_BYTE *)a2 )
      goto LABEL_6;
  }
  v4 = 0LL;
LABEL_6:
  v5 = (__int64 **)*((_QWORD *)v4 + 2);
  v6 = (__int64 **)*((_QWORD *)v4 + 1);
  if ( v6 != v5 )
  {
    v7 = (char *)a2 + 8;
    do
    {
      v8 = (unsigned __int16 *)v7;
      v9 = *v6;
      if ( *((_QWORD *)v7 + 3) >= 8uLL )
        v8 = *(unsigned __int16 **)v7;
      v10 = (__int64)*v6;
      if ( (unsigned __int64)v9[3] >= 8 )
        v10 = *v9;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, v9[2], v8, *((_QWORD *)v7 + 2)) )
        break;
      ++v6;
    }
    while ( v6 != v5 );
    if ( v6 != v5 )
      return (const struct Microsoft::Diagnostics::TransitionDef *)*v6;
  }
  return (const struct Microsoft::Diagnostics::TransitionDef *)v2;
}
