/*
 * XREFs of ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18017A790
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801798D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800412C0 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x18017A3DC (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18017A508 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x18017A92C (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x18017A96C (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 */

__int64 __fastcall CAutoplayUIManager::TryAddUIData(
        CAutoplayUIManager *this,
        const wchar_t *pszDriveOrDeviceID,
        CAutoplayDialog *pUI,
        bool fVolumeDevice,
        bool *pfCanShow)
{
  bool *v5; // r14
  CAutoplayUIManager *v9; // rcx
  CAutoplayUIManager *v10; // rcx
  int v11; // edi
  CAutoplayUIData *v12; // rcx
  int cp; // ecx
  CAutoplayUIData *v14; // rbx
  CAutoPlayHandlerChooser *pAutoPlayDialog; // rcx
  CAutoplayUIData *pUIData; // [rsp+50h] [rbp+8h] BYREF

  pUIData = (CAutoplayUIData *)this;
  v5 = pfCanShow;
  *pfCanShow = 0;
  EnterCriticalSection(&g_AutoplayUIManager._csUIData);
  v11 = CAutoplayUIManager::_EnsureDPA(v9);
  if ( v11 >= 0 )
  {
    pUIData = 0LL;
    if ( CAutoplayUIManager::_GetUIData(v10, pszDriveOrDeviceID, &pUIData) >= 0 )
    {
      v12 = pUIData;
      if ( pUIData )
      {
        v11 = -2147024713;
LABEL_23:
        CAutoplayUIData::Release(v12);
        goto LABEL_24;
      }
    }
    v11 = 0;
    if ( g_AutoplayUIManager._cdpaUIData.m_hdpa )
      cp = g_AutoplayUIManager._cdpaUIData.m_hdpa->cp;
    else
      cp = 0;
    if ( cp < 3 && !g_AutoplayUIManager._szExclusiveDriveOrDeviceID[0] )
    {
      v11 = -2147024882;
      v14 = (CAutoplayUIData *)operator new(0x260uLL, &std::nothrow);
      if ( v14 )
      {
        v14->_cRef = 1;
        v14->__vftable = (CAutoplayUIData_vtbl *)CAutoplayUIData::`vftable';
        v14->_fVolumeDevice = 0;
        v14->_pAutoPlayDialog = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v11 = CAutoplayUIData::Initialize(v14, pszDriveOrDeviceID, fVolumeDevice);
        if ( v11 >= 0 )
        {
          if ( pUI )
            _InterlockedIncrement((volatile signed __int32 *)&pUI->_cRef);
          pAutoPlayDialog = v14->_pAutoPlayDialog;
          if ( pAutoPlayDialog )
            CAutoPlayHandlerChooser::Release(pAutoPlayDialog);
          v14->_pAutoPlayDialog = pUI;
          if ( DPA_InsertPtr(g_AutoplayUIManager._cdpaUIData.m_hdpa, 0x7FFFFFFF, v14) == -1 )
          {
            v11 = -2147024882;
          }
          else
          {
            v11 = 0;
            _InterlockedIncrement((volatile signed __int32 *)&v14->_cRef);
            *v5 = 1;
          }
        }
        v12 = v14;
        goto LABEL_23;
      }
    }
  }
LABEL_24:
  LeaveCriticalSection(&g_AutoplayUIManager._csUIData);
  return (unsigned int)v11;
}
