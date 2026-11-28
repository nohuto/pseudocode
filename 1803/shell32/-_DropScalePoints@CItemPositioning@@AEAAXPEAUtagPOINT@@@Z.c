/*
 * XREFs of ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1803AA638
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1803AC330 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z @ 0x1803AC658 (-_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z.c)
 */

void __fastcall CItemPositioning::_DropScalePoints(CItemPositioning *this, struct tagPOINT *a2)
{
  struct tagPOINT v4; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v5; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 104LL))(*(_QWORD *)this, &v5);
  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, &v4);
  if ( v5 != v4 )
    CItemPositioning::_ScalePoints(this, a2, v5, v4);
}
