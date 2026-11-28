/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016E640
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801706E0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x18016D7FC (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x18016F24C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        DirectUI::Element *pHandlerChooser,
        CAutoPlayHandlerChooser *peParent,
        DirectUI::Element *pszDeviceID,
        const wchar_t *pszHandler,
        wchar_t *pszDisplayName,
        wchar_t *pszIconLocation,
        wchar_t *clrDownloadingColor,
        unsigned int ppElement,
        DirectUI::Element **resmgr)
{
  DirectUI::Element **v9; // r14
  AutoPlayTile *v13; // rax
  unsigned int v14; // edx
  void *v15; // rcx
  AutoPlayTile *v16; // rdi
  int inited; // ebx
  wchar_t **p_pszDeviceID; // rax
  unsigned __int64 v19; // r9
  unsigned int v20; // edx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  const unsigned __int16 *v23; // rsi
  const wchar_t *v24; // rdx
  const wchar_t *v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned int *pdwDeferCookie; // [rsp+20h] [rbp-58h]
  unsigned int *pdwDeferCookiea; // [rsp+20h] [rbp-58h]
  DirectUI::Element *peDummy; // [rsp+80h] [rbp+8h] BYREF

  peDummy = pHandlerChooser;
  v9 = resmgr;
  *resmgr = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = v13;
  if ( v13 )
  {
    p_pszDeviceID = &v13->_pszDeviceID;
    v19 = -1LL;
    do
      ++v19;
    while ( pszHandler[v19] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(
               v15,
               v14,
               pszHandler,
               v19,
               (unsigned __int64)pdwDeferCookie,
               p_pszDeviceID);
    if ( inited < 0 )
      goto LABEL_27;
    v22 = -1LL;
    do
      ++v22;
    while ( pszDisplayName[v22] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(
               v21,
               v20,
               pszDisplayName,
               v22,
               (unsigned __int64)pdwDeferCookiea,
               &v16->_pszDownloadingHandler);
    if ( inited < 0 )
      goto LABEL_27;
    v16->_pDownloadingHandlerChooser = peParent;
    _InterlockedAdd((volatile signed __int32 *)&peParent->_cRef, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 0xBu, pszDeviceID, 0LL);
    if ( inited < 0 )
      goto LABEL_27;
    inited = CDUIResourceManager::CreateElement(
               &g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v16,
               pszDeviceID,
               0LL,
               &peDummy);
    if ( inited < 0 )
      goto LABEL_27;
    v23 = pszIconLocation;
    v24 = clrDownloadingColor;
    v25 = pszIconLocation;
    v16->_clrDownloadingColor = ppElement;
    inited = AutoPlayTile::InitUI(v16, v24, v25, 0LL);
    if ( inited < 0 )
      goto LABEL_27;
    inited = DirectUI::Element::SetAccName(v16, v23);
    if ( inited < 0 )
      goto LABEL_27;
    inited = DirectUI::Element::SetID(v16, v23);
    if ( inited < 0 )
      goto LABEL_27;
    v26 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(peDummy, v26);
    inited = Descendent ? DirectUI::Element::SetLayoutPos(Descendent, -3) : -2147418113;
    if ( inited < 0 )
      goto LABEL_27;
    v28 = StrToID(L"eProgress");
    v29 = DirectUI::Element::FindDescendent(peDummy, v28);
    inited = v29 ? DirectUI::Element::SetLayoutPos(v29, 1) : -2147418113;
    if ( inited < 0 )
      goto LABEL_27;
    if ( dword_1805D9DBC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 64LL) )
    {
      Init_thread_header(&dword_1805D9DBC);
      if ( dword_1805D9DBC == -1 )
      {
        DownloadingKeys[0].Key = DEVPKEY_DeviceSetup_DCA_State;
        DownloadingKeys[0].Store = DEVPROP_STORE_USER;
        DownloadingKeys[0].LocaleName = 0LL;
        Init_thread_footer(&dword_1805D9DBC);
      }
    }
    inited = DevCreateObjectQuery(
               2LL,
               1LL,
               1LL,
               DownloadingKeys,
               0,
               0LL,
               AutoPlayTile::DownloadStateChange,
               v16,
               &v16->_hDownloadingStateQuery);
    if ( inited < 0 )
    {
LABEL_27:
      DirectUI::Element::Destroy(v16, 1);
    }
    else
    {
      v16->_fDownloading = 1;
      v16->_iGroupID = GROUPID_RECOMMENDED;
      *v9 = v16;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
