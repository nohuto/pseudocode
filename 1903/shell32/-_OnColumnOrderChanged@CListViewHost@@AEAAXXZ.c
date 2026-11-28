/*
 * XREFs of ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x18040EFC4
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800790B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18002AAC0 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BF564 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800BF5F4 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C0564 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x18040E42C (-_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 */

void __fastcall CListViewHost::_OnColumnOrderChanged(CListViewHost *this)
{
  unsigned int ListViewColumnCount; // esi
  int KeyForListViewColumn; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  struct _tagpropertykey v10; // [rsp+40h] [rbp-28h] BYREF

  hdsa = 0LL;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, ListViewColumnCount) )
  {
    KeyForListViewColumn = 0;
    v4 = 0;
    do
    {
      if ( v4 >= ListViewColumnCount )
        break;
      v5 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v4);
      KeyForListViewColumn = CListViewHost::_GetKeyForListViewColumn(this, v5, &v10);
      if ( KeyForListViewColumn >= 0 )
        KeyForListViewColumn = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v10);
      ++v4;
    }
    while ( KeyForListViewColumn >= 0 );
    if ( KeyForListViewColumn >= 0 )
    {
      if ( hdsa )
        v6 = *(_DWORD *)hdsa;
      else
        v6 = 0;
      ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
      if ( (int)PSCreatePropertyKeyStore(ItemPtr, v6, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 125) + 128LL))(
          *((_QWORD *)this + 125),
          1LL,
          v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
}
