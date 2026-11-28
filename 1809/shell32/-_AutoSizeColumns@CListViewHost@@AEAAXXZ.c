/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800BF4E0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18009B7C0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800BF420 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800A1D1C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BF614 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800BF6A4 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int ListViewColumnCount; // esi
  __int64 v7; // r8
  unsigned int v8; // eax

  if ( (*((_BYTE *)this + 984) & 0x20) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v2, (__int64)&Shell32_DefView_AutoSizeColumns_Start, v3);
    v4 = 0;
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v8 = CListViewHost::_ColumnOrderToIndex(this, v4);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 108) + 576LL))(
          *((_QWORD *)this + 108),
          v8,
          4294967294LL);
        ++v4;
      }
      while ( v4 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, (__int64)&Shell32_DefView_AutoSizeColumns_Stop, v7);
    CListViewHost::_SetRedraw(this, 1);
  }
}
