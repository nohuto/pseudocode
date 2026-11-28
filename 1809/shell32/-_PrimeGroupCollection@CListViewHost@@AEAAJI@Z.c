/*
 * XREFs of ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040FA20
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18009EB7C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180018480 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18040D50C (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180410680 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_PrimeGroupCollection(CListViewHost *this, unsigned int a2)
{
  HDSA *v2; // rsi
  int GroupEntry; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  struct IItem *v9; // [rsp+30h] [rbp-48h] BYREF
  struct CViewGroup *p[3]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (HDSA *)((char *)this + 176);
  if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, a2) )
  {
    GroupEntry = 0;
    v6 = 0;
    while ( v6 < a2 )
    {
      v7 = *((_QWORD *)this + 111);
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v7 + 56LL))(
             v7,
             *((unsigned int *)this + 220),
             v6,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v9) < 0 )
      {
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
        break;
      }
      GroupEntry = CListViewHost::_CreateGroupEntry(this, v9, p);
      if ( GroupEntry >= 0 )
      {
        GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, p);
        if ( GroupEntry < 0 )
          CListViewHost::s_ClearGroupItemEntry(p, 0LL);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
      ++v6;
      if ( GroupEntry < 0 )
        break;
    }
    if ( GroupEntry < 0 && *v2 )
    {
      g_pfn_DSA_DestroyCallback(*v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
      *v2 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)GroupEntry;
}
