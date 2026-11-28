/*
 * XREFs of ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800BC6B0
 * Callers:
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800BC630 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180369F00 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 *     ?GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x18036A0C0 (-GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z.c)
 *     ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z @ 0x18036A210 (-GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z @ 0x18036A2B0 (-GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z.c)
 *     ?GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x18036A300 (-GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z.c)
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x18036A470 (-PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18036A500 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x18036A7F0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18036A9F0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180051540 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180054514 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800BC774 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::_InitializeAllBins(CRecycleBinManager *this)
{
  int v2; // edi
  int Value; // eax
  struct _DPA *v4; // rcx
  int v5; // esi

  v2 = 1;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( !*((_DWORD *)this + 8) || Value > *((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 8) = 0;
    *((_DWORD *)this + 9) = Value;
    v4 = (struct _DPA *)*((_QWORD *)this + 8);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    if ( v4 )
    {
      g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      *((_QWORD *)this + 8) = 0LL;
    }
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 8, v5) )
    {
      v2 = CRecycleBinManager::_EnsureVolumeRootRBs(this);
      if ( v2 >= 0 )
      {
        v2 = CRecycleBinManager::_EnsureKnownFolderRBs(this);
        if ( v2 >= 0 )
        {
          CRecycleBinManager::_CheckRegLastEnum((struct _DPA **)this, 0LL);
          *((_DWORD *)this + 8) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
