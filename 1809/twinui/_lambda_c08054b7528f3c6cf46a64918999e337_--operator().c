/*
 * XREFs of _lambda_c08054b7528f3c6cf46a64918999e337_::operator() @ 0x1801F5974
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c08054b7528f3c6cf46a64918999e337__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801F9320 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c08054b7528f3c6cf46a64918999e337__0__ea_1801F9320.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008BE80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlay.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x180092B14 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08054b7528f3c6cf46a64918999e337_::operator()(volatile signed __int64 **a1, volatile int *a2)
{
  volatile signed __int64 *v2; // rbx
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int64 *v7; // [rsp+40h] [rbp+8h]

  v2 = *a1;
  v7 = *a1;
  if ( *a1 )
  {
    v3 = *((_QWORD *)v2 + 10);
    while ( v3 >= 0 )
    {
      if ( (_DWORD)v3 != 0x7FFFFFFF )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange64(v2 + 10, v3 + 1, v3);
        if ( v4 != v3 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v3 + 16), a2);
LABEL_8:
    v2 = v7;
  }
  v5 = CSoftLandingExperienceManager::PostTargetedMessage((ExperienceManagerUtils *)v2, 1u);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::Release((__int64)v2);
}
