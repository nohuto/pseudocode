/*
 * XREFs of ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x18017A96C
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18017A790 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x18017A3DC (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18017A508 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIManager::_GetUIData(
        CAutoplayUIManager *this,
        const wchar_t *pszDriveOrDeviceID,
        CAutoplayUIData **ppUIData)
{
  _DPA *m_hdpa; // rcx
  unsigned int v6; // esi
  int cp; // r14d
  int v8; // ebp
  CAutoplayUIData *Ptr; // rax
  CAutoplayUIData *v10; // rdi
  CAutoplayUIData *v11; // rax
  CAutoplayUIData *v12; // rbx

  *ppUIData = 0LL;
  m_hdpa = g_AutoplayUIManager._cdpaUIData.m_hdpa;
  v6 = -2147024894;
  if ( g_AutoplayUIManager._cdpaUIData.m_hdpa )
    cp = g_AutoplayUIManager._cdpaUIData.m_hdpa->cp;
  else
    cp = 0;
  v8 = 0;
  if ( cp > 0 )
  {
    while ( 1 )
    {
      Ptr = (CAutoplayUIData *)g_pfn_DPA_GetPtr(m_hdpa, v8);
      v10 = Ptr;
      if ( Ptr->_fVolumeDevice )
      {
        if ( !StrCmpIW(Ptr->szDriveOrDeviceID, pszDriveOrDeviceID) )
        {
          *ppUIData = v10;
          _InterlockedIncrement((volatile signed __int32 *)&v10->_cRef);
          return 0;
        }
      }
      else
      {
        v11 = (CAutoplayUIData *)operator new(0x260uLL, &std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          v11->_pAutoPlayDialog = 0LL;
          v11->__vftable = (CAutoplayUIData_vtbl *)CAutoplayUIData::`vftable';
          v11->_cRef = 1;
          v11->_fVolumeDevice = 0;
        }
        else
        {
          v12 = 0LL;
        }
        if ( v12 )
        {
          v6 = CAutoplayUIData::Initialize(v12, pszDriveOrDeviceID, 0);
          if ( (v6 & 0x80000000) == 0 && v10->sdd.DevInst == v12->sdd.DevInst )
          {
            *ppUIData = v10;
            _InterlockedIncrement((volatile signed __int32 *)&v10->_cRef);
            v6 = 0;
            CAutoplayUIData::Release(v12);
            return v6;
          }
          CAutoplayUIData::Release(v12);
        }
      }
      if ( ++v8 >= cp )
        return v6;
      m_hdpa = g_AutoplayUIManager._cdpaUIData.m_hdpa;
    }
  }
  return v6;
}
