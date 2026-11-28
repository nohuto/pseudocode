/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x14007368C
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400709F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B350 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x14006BAC0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1400730A4 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        unsigned __int16 **a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // rdx
  size_t v6; // rdi
  STRSAFE_LPWSTR *v7; // r14
  wchar_t *v8; // rax
  unsigned __int16 **v10; // [rsp+20h] [rbp-658h]
  SIZE_T cb[2]; // [rsp+220h] [rbp-458h] BYREF
  unsigned __int16 v12[512]; // [rsp+230h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v2 = *(unsigned __int8 *)this;
  cb[1] = (SIZE_T)this;
  cb[0] = (SIZE_T)a2;
  LODWORD(v10) = *((_DWORD *)this + 13);
  v4 = StringCchPrintfW(
         v12,
         512LL,
         L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %"
          "d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
          " %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
         v2);
  if ( v4 >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v12[v6] );
    v7 = (STRSAFE_LPWSTR *)cb[0];
    *(_QWORD *)cb[0] = 0LL;
    if ( v6 + 1 < v6 )
    {
      v4 = -2147024362;
    }
    else
    {
      v4 = ULongLongMult(v6 + 1, v3, cb);
      if ( v4 >= 0 )
      {
        v8 = (wchar_t *)CoTaskMemAlloc(cb[0]);
        *v7 = v8;
        if ( v8 )
        {
          StringCchCopyNExW(*v7, v6 + 1, v12, v6, (size_t)v10);
          return 0LL;
        }
        v4 = -2147024882;
      }
    }
    v5 = 304LL;
  }
  else
  {
    v5 = 303LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
