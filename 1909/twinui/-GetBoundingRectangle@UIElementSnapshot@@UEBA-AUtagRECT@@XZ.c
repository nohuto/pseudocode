/*
 * XREFs of ?GetBoundingRectangle@UIElementSnapshot@@UEBA?AUtagRECT@@XZ @ 0x180245A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct tagRECT *__fastcall UIElementSnapshot::GetBoundingRectangle(
        UIElementSnapshot *this,
        struct tagRECT *__return_ptr retstr)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 600LL))(*((_QWORD *)this + 3));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  return retstr;
}
