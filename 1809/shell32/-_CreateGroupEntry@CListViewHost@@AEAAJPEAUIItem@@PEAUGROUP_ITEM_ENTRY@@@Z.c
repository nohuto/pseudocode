/*
 * XREFs of ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18040D50C
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18040EA38 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040FA20 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     WrapSinkAndAdviseItem @ 0x18004F548 (WrapSinkAndAdviseItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x180408EC8 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180410680 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_CreateGroupEntry(CListViewHost *this, struct IItem *a2, struct CViewGroup **a3)
{
  int Instance; // ebx
  __int64 v7; // rcx
  struct IResultShape *v9; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = a2;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  Instance = WrapSinkAndAdviseItem(
               (__int64)a3[1],
               ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
               *((_QWORD *)this + 102),
               (_DWORD *)a3 + 4);
  if ( Instance < 0 )
    goto LABEL_5;
  v7 = *((_QWORD *)this + 125);
  v9 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v7 + 264LL))(
               v7,
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v9);
  if ( Instance >= 0 )
    Instance = CViewGroup_CreateInstance(this, a2, v9, *((HWND *)this + 102), a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  if ( Instance < 0 )
LABEL_5:
    CListViewHost::s_ClearGroupItemEntry(a3, 0LL);
  return (unsigned int)Instance;
}
