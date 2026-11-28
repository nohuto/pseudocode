/*
 * XREFs of ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803B1970
 * Callers:
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180067540 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803B1DA0 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803B19C4 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ComputeEnlightenmentSampleGroupHash(char a1, unsigned __int16 **a2)
{
  const unsigned __int16 *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = L"insample";
  if ( !a1 )
    v3 = L"notinsample";
  v4 = ComputeUserHash(v3, a2);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
