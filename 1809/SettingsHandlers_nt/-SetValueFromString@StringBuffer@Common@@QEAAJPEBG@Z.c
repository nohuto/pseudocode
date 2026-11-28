/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18008139C
 * Callers:
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x180080C50 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180080F4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800D7884 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18026710C (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  _WORD *v3; // rax
  int v5; // eax
  Common::StringBuffer *v6; // r11
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v5 = StringCchLengthW(a2, 0x3FFFFFFEuLL, &v9);
    v7 = v5;
    if ( v5 >= 0 )
    {
      return Common::StringBuffer::SetValue(v6, a2, v9);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        519LL,
        (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v5);
      return v7;
    }
  }
  else
  {
    v3 = (_WORD *)*((_QWORD *)this + 1);
    if ( v3 )
      *v3 = 0;
    *(_DWORD *)this = 0;
    return 0LL;
  }
}
