/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1803E5394
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803E387C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        unsigned __int16 **a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-648h]
  wchar_t Buffer[512]; // [rsp+220h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  LODWORD(v8) = *((_DWORD *)this + 12);
  v4 = StringCchPrintfW(
         Buffer,
         512LL,
         L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %"
          "d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
          " %d; %d; %d; %d; %d; %d; %d;}",
         *(unsigned __int8 *)this);
  if ( v4 < 0 )
  {
    v5 = 294LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( Buffer[v7] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, Buffer, v7, v8, a2);
  if ( v4 < 0 )
  {
    v5 = 295LL;
    goto LABEL_3;
  }
  return 0LL;
}
