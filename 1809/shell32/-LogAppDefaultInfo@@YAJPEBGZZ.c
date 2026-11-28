/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18003358C (QueryUserAssocAndVerifyHash.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180061BA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::NotifyFailure @ 0x18011CC20 (wil--details--ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___::NotifyFailure @ 0x1803BD0D0 (wil--details--ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___--NotifyFailure.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BD0F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BDA68 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BDC5C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180061A54 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 LogAppDefaultInfo(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int v5[132]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW((unsigned __int16 *)v5, 0x104uLL, a1, va);
  v3 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20F,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v1,
      v5[0]);
    return v3;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z(v2, &AppDefaults_Info, v5);
    return 0LL;
  }
}
