/*
 * XREFs of ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x1800B6D10
 * Callers:
 *     ?ShellReadyCallback@CSoftLandingExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800B6CF0 (-ShellReadyCallback@CSoftLandingExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXP.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c08054b7528f3c6cf46a64918999e337__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800F7AE0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c08054b7528f3c6cf46a64918999e337__0__ea_1800F7AE0.c)
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x1800285F8 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::PostTargetedMessage(
        IImmersiveWindowMessageService *messageContext,
        CSoftLandingExperienceManager::TargetedMessageKind messageKind,
        unsigned __int16 a3)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(
         messageContext,
         (unsigned __int64)messageContext,
         0,
         (unsigned __int16)messageKind);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xECu,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x148u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
  }
  return v4;
}
