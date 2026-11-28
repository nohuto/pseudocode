/*
 * XREFs of ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C6000
 * Callers:
 *     ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z @ 0x1801C32B0 (-GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801D2EB0 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 */

__int64 __fastcall CDefView::Item(CDefView *this, int a2, struct _ITEMID_CHILD **a3)
{
  int ChildId; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rax
  struct IChildId *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  ChildId = CDefView::_GetChildId((CDefView *)((char *)this - 8), a2, &v7);
  if ( ChildId >= 0 )
  {
    v5 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v7 + 24LL))(v7);
    ChildId = SHILCloneFirst(v5, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)ChildId;
}
