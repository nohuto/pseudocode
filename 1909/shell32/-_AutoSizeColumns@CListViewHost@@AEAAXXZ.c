/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x180076A78
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800769B8 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800780A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180065C3C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180076BAC (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x180076C3C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  unsigned int ListViewColumnCount; // esi
  unsigned int v6; // eax

  if ( (*((_BYTE *)this + 984) & 0x20) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v2, &Shell32_DefView_AutoSizeColumns_Start);
    v3 = 0;
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v6 = CListViewHost::_ColumnOrderToIndex(this, v3);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 108) + 576LL))(
          *((_QWORD *)this + 108),
          v6,
          4294967294LL);
        ++v3;
      }
      while ( v3 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, &Shell32_DefView_AutoSizeColumns_Stop);
    CListViewHost::_SetRedraw(this, 1);
  }
}
