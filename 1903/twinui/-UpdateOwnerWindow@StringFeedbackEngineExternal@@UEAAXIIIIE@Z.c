/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineExternal@@UEAAXIIIIE@Z @ 0x180239640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall StringFeedbackEngineExternal::UpdateOwnerWindow(
        StringFeedbackEngineExternal *this,
        int x,
        __int64 y,
        int w,
        int h,
        unsigned __int8 show)
{
  Windows::Internal::Feedback::IStringFeedbackEngine *ptr; // rcx
  int v7; // eax
  HRESULT (__fastcall *UpdateOwnerWindow)(Windows::Internal::Feedback::IStringFeedbackEngine *, Windows::Foundation::Rect, unsigned __int8); // rax
  HRESULT v9; // eax
  Windows::Foundation::Rect position; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  ptr = this->m_wrappedEngine.ptr_;
  v7 = y;
  LOBYTE(y) = show;
  position.X = (float)x;
  position.Y = (float)v7;
  UpdateOwnerWindow = ptr->UpdateOwnerWindow;
  position.Width = (float)w;
  position.Height = (float)h;
  v9 = ((__int64 (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackEngine *, Windows::Foundation::Rect *, __int64))UpdateOwnerWindow)(
         ptr,
         &position,
         y);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x3Bu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v9);
    __debugbreak();
  }
}
