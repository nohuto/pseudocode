/*
 * XREFs of ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180097F5C
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180072D30 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E1060 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180098020 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0LL;
    *((_DWORD *)v3 + 6) = 0;
    *((_DWORD *)v3 + 7) = 0;
    *v3 = &CWaitCursorManager::`vftable';
    *((_DWORD *)v3 + 2) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &`CWaitCursorManager::QueryInterface'::`2'::qit, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, a2);
    CWaitCursorManager::Release((CWaitCursorManager *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
