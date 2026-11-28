/*
 * XREFs of ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180413E90
 * Callers:
 *     _lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator() @ 0x180166DAC (_lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     DllAddRef @ 0x180035490 (DllAddRef.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x180413DD0 (-AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180414240 (-Release@CColumnList@@UEAAKXZ.c)
 */

__int64 __fastcall ApplyViewInfoToAUTOLISTINIT(AUTOLISTINIT *pali, IFolderView2 *pfv, unsigned int a3)
{
  int v5; // ebx
  FOLDERLOGICALVIEWMODE v6; // eax
  IColumnManager *v7; // r15
  _tagpropertykey *v8; // r12
  Windows::Storage::IStreamedFileDataRequestedHandler *v9; // rax
  CColumnList *v10; // rdi
  __int64 v11; // rsi
  int appended; // eax
  unsigned int v13; // eax
  IColumnManager *pcm; // [rsp+30h] [rbp-10h] BYREF
  _tagpropertykey *rgCols; // [rsp+38h] [rbp-8h] BYREF
  int cColumns; // [rsp+88h] [rbp+48h] BYREF
  unsigned int cCols; // [rsp+90h] [rbp+50h] BYREF
  FOLDERVIEWMODE uViewMode; // [rsp+98h] [rbp+58h] BYREF

  cCols = a3;
  v5 = pfv->GetViewModeAndIconSize(pfv, &uViewMode, &pali->iIconSize);
  if ( v5 >= 0 )
  {
    v6 = FLVM_ICONS;
    switch ( uViewMode )
    {
      case FVM_LIST:
        v6 = FLVM_LIST;
        break;
      case FVM_DETAILS:
        v6 = FLVM_FIRST;
        break;
      case FVM_TILE:
        v6 = FLVM_TILES;
        break;
      case FVM_CONTENT:
        v6 = FLVM_CONTENT;
        break;
    }
    pali->flvm = v6;
    v5 = pfv->GetGroupBy(pfv, &pali->keyGroup, 0LL);
    if ( v5 >= 0 )
    {
      v5 = pfv->GetSortColumnCount(pfv, &cColumns);
      if ( v5 >= 0 )
      {
        if ( cColumns )
        {
          pcm = 0LL;
          if ( is_mul_ok(cColumns, 0x18uLL) )
          {
            v5 = CTCoAllocPolicy::Alloc((void *)cColumns, 1, 24LL * cColumns, (void **)&pcm);
            if ( v5 >= 0 )
            {
              v7 = pcm;
              v5 = pfv->GetSortColumns(pfv, (SORTCOLUMN *)pcm, cColumns);
              if ( v5 >= 0 )
              {
                v5 = pfv->QueryInterface(pfv, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, (void **)&pcm);
                if ( v5 >= 0 )
                {
                  v5 = pcm->GetColumnCount(pcm, CM_ENUM_VISIBLE, &cCols);
                  if ( v5 >= 0 )
                  {
                    rgCols = 0LL;
                    if ( is_mul_ok(cCols, 0x14uLL) )
                    {
                      v5 = CTLocalAllocPolicy::Alloc((void *)cCols, 64, 20LL * cCols, (void **)&rgCols);
                      if ( v5 >= 0 )
                      {
                        v8 = rgCols;
                        v5 = pcm->GetColumns(pcm, CM_ENUM_VISIBLE, rgCols, cCols);
                        if ( v5 >= 0 )
                        {
                          v5 = -2147024882;
                          v9 = (Windows::Storage::IStreamedFileDataRequestedHandler *)operator new(
                                                                                        0x20uLL,
                                                                                        &std::nothrow);
                          v10 = (CColumnList *)v9;
                          if ( v9 )
                          {
                            ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(v9);
                            v10->_cRef = 1;
                            v10->IColumnList::IUnknown::__vftable = (CColumnList_vtbl *)CColumnList::`vftable'{for `IColumnList'};
                            v10->IPersistStream::IPersist::IUnknown::__vftable = (IPersistStream_vtbl *)CColumnList::`vftable'{for `IPersistStream'};
                            v10->_dsaColInfo.m_hdsa = 0LL;
                            DllAddRef();
                          }
                          else
                          {
                            v10 = 0LL;
                          }
                          if ( v10 )
                          {
                            v5 = 0;
                            v11 = 0LL;
                            do
                            {
                              if ( (unsigned int)v11 >= cCols )
                                break;
                              appended = CColumnList::AppendColumn(v10, &v8[v11], (int *)1);
                              v11 = (unsigned int)(v11 + 1);
                              v5 = appended;
                            }
                            while ( appended >= 0 );
                            if ( v5 >= 0 )
                            {
                              IUnknown_Set(&pali->pcl, v10);
                              CoTaskMemFree_0((LPVOID)pali->rgSortColumns);
                              v13 = cColumns;
                              pali->rgSortColumns = (const SORTCOLUMN *)v7;
                              v7 = 0LL;
                              pali->cSortColumns = v13;
                            }
                            CColumnList::Release(v10);
                          }
                        }
                        LocalFree(v8);
                      }
                    }
                    else
                    {
                      v5 = -2147024362;
                    }
                  }
                  pcm->Release(pcm);
                }
              }
              CoTaskMemFree_0(v7);
            }
          }
          else
          {
            return (unsigned int)-2147024362;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
