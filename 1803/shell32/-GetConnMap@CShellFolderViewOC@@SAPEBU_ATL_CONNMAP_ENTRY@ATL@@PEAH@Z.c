/*
 * XREFs of ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x180095F34
 * Callers:
 *     _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x1800015D0 (_dynamic_initializer_for__ATL--IConnectionPointContainerImpl_CShellFolderViewOC_--pConnMap__.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x180433420 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 */

const struct ATL::_ATL_CONNMAP_ENTRY *__fastcall CShellFolderViewOC::GetConnMap(int *a1)
{
  if ( __TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA);
    if ( __TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA == -1 )
    {
      qword_1805FB1C8 = -1LL;
      `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
      Init_thread_footer(&__TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA);
    }
  }
  if ( a1 )
    *a1 = 1;
  return (const struct ATL::_ATL_CONNMAP_ENTRY *)&`CShellFolderViewOC::GetConnMap'::`2'::_entries;
}
