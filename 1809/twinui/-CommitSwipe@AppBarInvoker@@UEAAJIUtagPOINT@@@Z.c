/*
 * XREFs of ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801DE9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801DEB5C (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::CommitSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 40) )
    return 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  v3 = AppBarInvoker::FireEvent((char *)this - 24, 1LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x123,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
