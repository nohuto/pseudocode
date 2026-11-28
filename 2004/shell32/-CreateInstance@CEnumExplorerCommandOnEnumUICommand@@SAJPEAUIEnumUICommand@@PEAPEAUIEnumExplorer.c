/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x180100DB8
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x180100D24 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18024F0B0 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180261A68 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803CF4A0 (-EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x180100E70 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::CreateInstance(
        struct IEnumUICommand *a1,
        struct IEnumExplorerCommand **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = operator new(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 0;
    *v4 = &CEnumExplorerCommandOnEnumUICommand::`vftable';
    v4[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           (void **)a2);
  }
  else
  {
    *a2 = 0LL;
    v6 = -2147024882;
  }
  if ( v5 )
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v5);
  return v6;
}
