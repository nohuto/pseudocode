/*
 * XREFs of ?GetViewInstanceId@HostedApplication@@UEAAJPEAK@Z @ 0x1801360D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplication::GetViewInstanceId(HostedApplication *this, unsigned int *viewInstanceId)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int viewId; // [rsp+30h] [rbp+8h] BYREF

  *viewInstanceId = 0;
  ptr = this->m_view.ptr_;
  viewId = 0;
  v4 = ptr->get_ViewInstanceId(ptr, &viewId);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *viewInstanceId = viewId;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5D7u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4);
    return v5;
  }
}
