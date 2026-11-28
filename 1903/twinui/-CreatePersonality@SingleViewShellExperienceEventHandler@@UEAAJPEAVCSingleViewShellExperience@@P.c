/*
 * XREFs of ?CreatePersonality@SingleViewShellExperienceEventHandler@@UEAAJPEAVCSingleViewShellExperience@@PEAV?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@@Z @ 0x180034A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SingleViewShellExperienceEventHandler::CreatePersonality(
        SingleViewShellExperienceEventHandler *this,
        SingleViewShellExperiencePersonality_vtbl *sender,
        wistd::unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality> > *personality)
{
  SingleViewShellExperiencePersonality *v5; // rax
  SingleViewShellExperiencePersonality *value; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (SingleViewShellExperiencePersonality *)operator new(0x28uLL, &std::nothrow);
  if ( v5 )
  {
    v5[1].__vftable = sender;
    v5->__vftable = (SingleViewShellExperiencePersonality_vtbl *)DesktopSingleViewShellExperiencePersonality::`vftable';
    v5[2].__vftable = 0LL;
    v5[3].__vftable = 0LL;
    LODWORD(v5[4].__vftable) = 0;
  }
  value = personality->__ptr_.__value_;
  personality->__ptr_.__value_ = v5;
  if ( value )
  {
    ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))value->~SingleViewShellExperiencePersonality)(
      value,
      1LL);
    v5 = personality->__ptr_.__value_;
  }
  if ( v5 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xEAu,
    "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    -2147024882);
  return 2147942414LL;
}
