/*
 * XREFs of ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x1801F6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F71EC (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::CancelSwipe(AppBarInvoker *this)
{
  tagPOINT m_ptStart; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->gap28 || !this->m_scheduler.ptr_ )
    return 0LL;
  m_ptStart = this->m_ptStart;
  if ( m_ptStart )
    (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&m_ptStart + 32LL))(m_ptStart, 0LL);
  v3 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 24), Cancelled, EGIK_TOUCH);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x132u, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v3);
  return v4;
}
