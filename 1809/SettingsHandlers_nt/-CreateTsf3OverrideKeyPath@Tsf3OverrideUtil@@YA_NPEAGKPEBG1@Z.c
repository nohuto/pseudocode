/*
 * XREFs of ?CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z @ 0x18004F190
 * Callers:
 *     ?GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z @ 0x180050D14 (-GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z.c)
 *     ?IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z @ 0x180051158 (-IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z.c)
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051D6C (-IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90 (-SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Tsf3OverrideUtil::CreateTsf3OverrideKeyPath(
        wchar_t *Buffer,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = StringCchPrintfW(Buffer, 260LL, L"%s\\%s", L"Software\\Microsoft\\Input\\TSF\\Tsf3Override", a3);
  if ( v6 < 0 )
  {
    v7 = 317LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
      (const char *)(unsigned int)v6);
    return 0;
  }
  if ( a4 )
  {
    v6 = StringCchPrintfW(Buffer, 260LL, L"%s\\%s", Buffer, a4);
    if ( v6 < 0 )
    {
      v7 = 319LL;
      goto LABEL_6;
    }
  }
  return 1;
}
