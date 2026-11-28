/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18040DA08
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800163D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007AD70 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B4F0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x18040E984 (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 */

void __fastcall CListViewHost::_EnableGroupView(CListViewHost *this)
{
  int v1; // eax
  bool v3; // zf

  v1 = *((_DWORD *)this + 210);
  if ( (v1 & 0x200) == 0 )
  {
    v3 = *((_QWORD *)this + 108) == 0LL;
    *((_DWORD *)this + 210) = v1 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 108) + 768LL))(*((_QWORD *)this + 108), 1LL);
    }
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 134);
  if ( (unsigned int)CListViewHost::_IsMultiValueGrouped(this) )
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 111))(
      *((_QWORD *)this + 111),
      &GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 1072);
}
