/*
 * XREFs of ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017923C
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x180175710 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801757F0 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008D8B0 (DPA_GetPtr.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180179208 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x18017962C (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     DPA_DeletePtr @ 0x1804259E0 (DPA_DeletePtr.c)
 */

__int64 __fastcall CAutoplayUIManager::RemoveUIData(CAutoplayUIManager *this, const WCHAR *a2)
{
  CAutoplayUIManager *v3; // rcx
  int v4; // esi
  struct _DPA *v5; // rcx
  int v6; // edi
  int v7; // ebx
  WCHAR *Ptr; // r14

  EnterCriticalSection(&stru_1805D06B8);
  v4 = CAutoplayUIManager::_EnsureDPA(v3);
  if ( v4 >= 0 )
  {
    if ( !StrCmpIW(a2, &g_AutoplayUIManager) )
      g_AutoplayUIManager = 0;
    v5 = hdpa;
    v6 = hdpa ? *(_DWORD *)hdpa : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(v5, v7);
        if ( !StrCmpIW(Ptr + 4, a2) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
        v5 = hdpa;
      }
      CAutoplayUIData::Release((CAutoplayUIData *)Ptr);
      g_pfn_DPA_DeletePtr(hdpa, v7);
      v4 = 0;
    }
  }
LABEL_12:
  LeaveCriticalSection(&stru_1805D06B8);
  return (unsigned int)v4;
}
