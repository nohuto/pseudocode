/*
 * XREFs of ?GetWindowHandle@UIElementSnapshot@@UEBAPEAUHWND__@@XZ @ 0x180245F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UIElementSnapshot::GetWindowHandle(UIElementSnapshot *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3) + 544LL))(*((_QWORD *)this + 3), &v4);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
  return v4;
}
