/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023A6F8
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180238400 (-Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     CreateInstance_COpenOnlineExplorerCommand_ @ 0x180013F14 (CreateInstance_COpenOnlineExplorerCommand_.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1800F37A0 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180228440 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180228904 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     CreateInstance_COpenWithDialogExplorerCommand_ @ 0x18023349C (CreateInstance_COpenWithDialogExplorerCommand_.c)
 *     CreateInstance_COpenWithGalleryButton_ @ 0x18023363C (CreateInstance_COpenWithGalleryButton_.c)
 *     ?CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z @ 0x180234B10 (-CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180235144 (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 */

void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(COpenWithExplorerCommandEnumerator *this)
{
  int SimpleTaskItem; // eax
  CSimpleTaskItem *v3; // rbx
  struct IShellItem *v4; // r8
  struct IUnknown *v5; // rcx
  struct CSimpleTaskItem *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int appended; // eax
  struct IEnumUICommand *v10; // rdx
  int v11; // eax
  struct IEnumUICommand *v12; // rcx
  struct IEnumUICommand *v13; // [rsp+30h] [rbp-20h] BYREF
  bool v14; // [rsp+38h] [rbp-18h] BYREF
  CSimpleTaskItem *v15; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v15 = 0LL;
      SimpleTaskItem = Create_SimpleTaskItem(&pszStart, &pszStart, &pszStart, (char ***)&v15);
      v3 = v15;
      if ( SimpleTaskItem >= 0 )
      {
        v4 = (struct IShellItem *)*((_QWORD *)this + 5);
        v5 = (struct IUnknown *)*((_QWORD *)this + 1);
        v6 = v15;
        v15 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(
                    v5,
                    v6,
                    v4,
                    &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
                    (void **)&v15) >= 0 )
        {
          v13 = 0LL;
          if ( (*(int (__fastcall **)(CSimpleTaskItem *, struct IEnumUICommand **))(*(_QWORD *)v15 + 80LL))(v15, &v13) >= 0
            && (int)CEnumExplorerCommandOnEnumUICommand::CreateInstance(v13, (struct IEnumExplorerCommand **)this + 6) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
                  *((_QWORD *)this + 6),
                  1LL,
                  (char *)this + 56,
                  0LL) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
      }
      if ( v3 )
        CSimpleTaskItem::Release(v3);
    }
    if ( !*((_BYTE *)this + 30)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 8, 2) )
    {
      v13 = 0LL;
      COpenWithExplorerCommandEnumerator::CanShowOpenOnline(this, &v14);
      if ( v14 )
      {
        if ( (int)CreateInstance_COpenOnlineExplorerCommand_((__int64)&GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v13) >= 0 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)this + 8,
                       v13);
          v10 = v13;
          if ( appended >= 0 )
            v10 = 0LL;
          v13 = v10;
        }
        if ( (int)CreateInstance_COpenWithDialogExplorerCommand_(v8, &v13) >= 0
          && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                    (HDPA *)this + 8,
                    v13) >= 0 )
        {
          v13 = 0LL;
        }
      }
      else if ( (int)CreateInstance_COpenWithGalleryButton_(v7, &v13) >= 0 )
      {
        v11 = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                (HDPA *)this + 8,
                v13);
        v12 = v13;
        if ( v11 >= 0 )
          v12 = 0LL;
        v13 = v12;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
    }
    *((_BYTE *)this + 28) = 1;
  }
}
