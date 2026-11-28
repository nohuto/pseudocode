/*
 * XREFs of ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C91B0
 * Callers:
 *     ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z @ 0x1801C6300 (-GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800927F8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801D6AA0 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 */

__int64 __fastcall CDefView::Item(CDefView *this, int a2, struct _ITEMID_CHILD **a3)
{
  int ChildId; // ebx
  const ITEMIDLIST *v5; // rax
  struct IChildId *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  ChildId = CDefView::_GetChildId((CDefView *)((char *)this - 8), a2, &v7);
  if ( ChildId >= 0 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v7 + 24LL))(v7);
    ChildId = SHILCloneFirst(v5, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)ChildId;
}
