/*
 * XREFs of ??1?$CComPtr@UIWaitCursorManager@@@ATL@@QEAA@XZ @ 0x1800DDFF8
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800B4370 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180077AA0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IWaitCursorManager>::~CComPtr<IWaitCursorManager>(CWaitCursorManager **a1)
{
  CWaitCursorManager *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CWaitCursorManager::Release )
      CWaitCursorManager::Release(v1);
    else
      v2();
  }
}
