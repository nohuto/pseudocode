/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18020E354
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800852F8 (QueryUserAssocAndVerifyHash.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::NotifyFailure @ 0x18020F340 (wil--details--ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___::NotifyFailure @ 0x180356C40 (wil--details--ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___--NotifyFailure.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180356C60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180356E00 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180357C94 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x180357E44 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18035867C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18009A89C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 LogAppDefaultInfo(size_t *a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v5, 0x104uLL, a1, va);
  v3 = v1;
  if ( v1 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z(v2, (__int64)&AppDefaults_Info, v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21D,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v1);
    return v3;
  }
}
