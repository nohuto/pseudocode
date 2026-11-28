/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x180123EBC
 * Callers:
 *     ?GetLatestFeaturesChangeStamp@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@CAJPEAUWNF_CHANGE_STAMP_STRUCT@wil@@0@Z @ 0x18004CD00 (-GetLatestFeaturesChangeStamp@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@CAJPEAU.c)
 *     ?GetLatestFeaturesChangeStamp@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@CAJPEAUWNF_CHANGE_STAMP_STRUCT@wil@@0@Z @ 0x1800605D0 (-GetLatestFeaturesChangeStamp@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@CAJPEAUWNF.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AB1F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180123670 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow(
        const WNF_STATE_NAME *this,
        const struct _WNF_STATE_NAME *a2,
        bool *a3,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  unsigned __int32 v6; // edi
  const char *v7; // r9
  ULONG v9; // ecx
  bool v10; // al
  const char *v11; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG BufferSize; // [rsp+48h] [rbp+10h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(a2->Data[0]) = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  BufferSize = 0;
  v6 = NtQueryWnfStateData(this, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( ChangeStamp && BufferSize )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 645LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v7);
      __debugbreak();
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x286,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      0,
      (__int64)"Inconsistent state data size in wnf_query",
      v11);
    v9 = ChangeStamp;
    v10 = ChangeStamp && !BufferSize;
    LOBYTE(a2->Data[0]) = v10;
    if ( a3 )
      *(_DWORD *)a3 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 644LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", (const char *)v6);
    return v6;
  }
}
