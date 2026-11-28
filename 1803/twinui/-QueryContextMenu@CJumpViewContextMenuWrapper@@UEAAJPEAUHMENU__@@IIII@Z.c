/*
 * XREFs of ?QueryContextMenu@CJumpViewContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180217E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::QueryContextMenu(CJumpViewContextMenuWrapper *this, HMENU a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, HMENU))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      20LL,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
