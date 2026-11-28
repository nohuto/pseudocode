/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18044A378
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        wchar_t **healthTrackingInfo)
{
  unsigned int v2; // edx
  void *v3; // rcx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  unsigned __int64 v7; // r9
  unsigned __int64 dwFlags; // [rsp+20h] [rbp-658h]
  wchar_t buffer[512]; // [rsp+230h] [rbp-448h] BYREF
  void *retaddr; // [rsp+678h] [rbp+0h]

  LODWORD(dwFlags) = this->numberOfOOBEStarts;
  v4 = StringCchPrintfW(
         buffer,
         0x200uLL,
         (wchar_t *)L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d"
                     "; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %"
                     "d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
         this->oobeFailedToStart);
  if ( v4 < 0 )
  {
    v5 = 303;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v4);
    return (unsigned int)v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( buffer[v7] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, buffer, v7, dwFlags, healthTrackingInfo);
  if ( v4 < 0 )
  {
    v5 = 304;
    goto LABEL_3;
  }
  return 0LL;
}
