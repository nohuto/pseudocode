/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800A35F0
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800A2660 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_ad35b4218addb9ba80ae1d32224bee9e_@@@details@wil@@UEAA_NAEBUFailureInfo@3@@Z @ 0x1803F0D30 (-NotifyFailure@-$ThreadFailureCallbackFn@V_lambda_ad35b4218addb9ba80ae1d32224bee9e_@@@details@wi.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803F0D60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803F11C8 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803F1428 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803F1BD0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure @ 0x180525C80 (wil--details--ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___--NotifyFailure.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800A367C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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
      (void *)0x20C,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v1,
      v5[0]);
    return v3;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v2, &AppDefaults_Info, v5);
    return 0LL;
  }
}
