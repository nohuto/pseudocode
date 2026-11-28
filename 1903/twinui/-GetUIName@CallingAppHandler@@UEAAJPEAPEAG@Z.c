/*
 * XREFs of ?GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z @ 0x18026D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureShellItem@CallingAppHandler@@AEAAJXZ @ 0x18026C8C0 (-EnsureShellItem@CallingAppHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CallingAppHandler::GetUIName(CallingAppHandler *this, wchar_t **name)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *name = 0LL;
  v4 = CallingAppHandler::EnsureShellItem(this);
  if ( v4 < 0 )
  {
    v5 = 150;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = this->m_shellItem.ptr_->GetDisplayName(this->m_shellItem.ptr_, SIGDN_NORMALDISPLAY, name);
  if ( v4 < 0 )
  {
    v5 = 151;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
