/*
 * XREFs of ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18042EF70
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1804305C8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18043171C (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     WrapSinkAndAdviseItem @ 0x18007ED4C (WrapSinkAndAdviseItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x18042AB08 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180432360 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_CreateGroupEntry(CListViewHost *this, struct IItem *a2, struct CViewGroup **a3)
{
  int Instance; // ebx
  struct IResultShape *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = a2;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  Instance = WrapSinkAndAdviseItem(
               (__int64)a3[1],
               ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
               *((_QWORD *)this + 104),
               (_DWORD *)a3 + 4);
  if ( Instance < 0 )
    goto LABEL_5;
  v8 = 0LL;
  Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 127) + 264LL))(
               *((_QWORD *)this + 127),
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v8);
  if ( Instance >= 0 )
    Instance = CViewGroup_CreateInstance(this, a2, v8, *((HWND *)this + 104), a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  if ( Instance < 0 )
LABEL_5:
    CListViewHost::s_ClearGroupItemEntry(a3, 0LL);
  return (unsigned int)Instance;
}
