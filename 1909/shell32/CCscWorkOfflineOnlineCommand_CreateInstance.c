/*
 * XREFs of CCscWorkOfflineOnlineCommand_CreateInstance @ 0x18023E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CUICommandObject@@UEAAKXZ @ 0x180238A10 (-Release@CUICommandObject@@UEAAKXZ.c)
 */

__int64 __fastcall CCscWorkOfflineOnlineCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 16) = -1;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 13) = 1;
    *v6 = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `CObjectWithSite'};
    v6[2] = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IUICommand2'};
    v6[3] = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IExplorerCommand'};
    v6[7] = &CCscUiCmdObj_WorkOfflineOnline::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCscUiCmdObj_WorkOfflineOnline::QueryInterface'::`2'::qit, a2, a3);
    CUICommandObject::Release((CUICommandObject *)v7);
  }
  return v5;
}
