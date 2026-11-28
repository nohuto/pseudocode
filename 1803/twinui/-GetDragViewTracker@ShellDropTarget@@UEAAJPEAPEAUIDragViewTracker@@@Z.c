/*
 * XREFs of ?GetDragViewTracker@ShellDropTarget@@UEAAJPEAPEAUIDragViewTracker@@@Z @ 0x18017BBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellDropTarget::GetDragViewTracker(ShellDropTarget *this, struct IDragViewTracker **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDragViewTracker **))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_d14b56bb_6137_487c_9b58_2ca634c0a99a,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
