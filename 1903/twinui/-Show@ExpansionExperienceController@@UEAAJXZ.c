/*
 * XREFs of ?Show@ExpansionExperienceController@@UEAAJXZ @ 0x180204A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::Show(ExpansionExperienceController *this)
{
  Windows::Internal::Shell::Experience::IExpansionExperienceManager *ptr; // rcx
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_expansionExperienceManager.ptr_;
  if ( !ptr )
  {
    v2 = -2147418113;
    v3 = 37;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = ptr->Show(ptr);
  if ( v2 < 0 )
  {
    v3 = 38;
    goto LABEL_5;
  }
  return (unsigned int)v2;
}
