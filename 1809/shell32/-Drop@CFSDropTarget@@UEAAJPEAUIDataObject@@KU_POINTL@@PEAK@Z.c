/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180412140
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18004CCF0 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1801C044C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801C1BF4 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801CAFD4 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     DataObj_GoAsyncForCompat @ 0x1804111D0 (DataObj_GoAsyncForCompat.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1804118BC (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180411B3C (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180411DBC (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180412F40 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1804135E4 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x18041398C (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180413B90 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18041430C (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180415000 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x18041633C (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     TransferFileContents @ 0x18047C428 (TransferFileContents.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1804E5C34 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CFSDropTarget *v5; // rsi
  int Package; // edi
  HMENU v10; // r13
  unsigned int v11; // eax
  struct IDataObject *v12; // rcx
  int v13; // r13d
  unsigned __int16 *v14; // rcx
  struct IDataObject *v15; // rcx
  int EnterpriseId; // eax
  char *v17; // r15
  int v18; // esi
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // r11d
  int v23; // r10d
  int v24; // r9d
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // edx
  unsigned int v30; // [rsp+28h] [rbp-D8h]
  HMENU hMenu; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  unsigned __int16 v37[264]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (CFSDropTarget *)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  Package = 0;
  hMenu = SHLoadPopupMenu(g_hinst, 0xC4u);
  v10 = hMenu;
  v11 = CFSDropTarget::_DetermineEffects(v5, a3, a5, hMenu);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_47;
  }
  Package = CFSDropTarget::_DragDropMenu(v5, v11, a4, a5, hMenu, v30, (unsigned int *)&ppidl);
  if ( Package == 1 )
  {
    DisplayNameOfFolder(*((IUnknown **)this + 3), 0x8000u, v37);
    v12 = (struct IDataObject *)*((_QWORD *)this + 6);
    if ( v12 )
      DataObj_SetBlob(v12, word_180678348, &CLSID_ShellFSFolder, 0x10u);
    v13 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_21;
    if ( (unsigned int)ppidl > 3 )
    {
      if ( (unsigned int)ppidl > 6 )
      {
        if ( (unsigned int)ppidl <= 8 || (_DWORD)ppidl == 11 )
        {
          v14 = (unsigned __int16 *)*((_QWORD *)this + 17);
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          if ( v14 )
          {
            *((_QWORD *)this + 17) = 0LL;
            v36 = -1LL;
            Package = 0;
            v35 = -1LL;
            *((_QWORD *)this + 19) = 0LL;
            *((_QWORD *)this + 18) = 0LL;
            v34 = v14;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
            v15 = (struct IDataObject *)*((_QWORD *)this + 6);
            v35 = -1LL;
            v36 = -1LL;
            EnterpriseId = DataObj_GetEnterpriseId(v15, &v34);
            v14 = v34;
            Package = EnterpriseId;
          }
          if ( Package >= 0 )
          {
            Package = TransferFileContents(
                        *((struct IUnknown **)this - 1),
                        v37,
                        *((struct IDataObject **)this + 6),
                        *a5,
                        v14);
            if ( Package < 0 )
              *a5 = 0;
            else
              CFSDropTarget::_PrepLogicalEffect(v5, a5);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        }
        else if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
        {
          Package = CFSDropTarget::_CreatePackage(v5, *((struct IDataObject **)this + 6));
        }
      }
      goto LABEL_21;
    }
    v17 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x80);
    if ( v17 )
    {
      v18 = *((_DWORD *)this + 28);
      v19 = *a5;
      v20 = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16));
      v21 = *(_QWORD *)((char *)this + 92);
      v22 = *((_DWORD *)this + 22);
      v23 = *((_DWORD *)this + 20);
      v24 = *((_DWORD *)this + 29);
      v25 = *((_DWORD *)this + 21);
      v26 = *((_QWORD *)this + 4);
      *((_DWORD *)v17 + 11) = *((_DWORD *)this + 10);
      *((_DWORD *)v17 + 14) = v18;
      v5 = (CFSDropTarget *)((char *)this - 16);
      *((_QWORD *)v17 + 1) = v26;
      *((_DWORD *)v17 + 4) = v13;
      *((_DWORD *)v17 + 5) = v25;
      *((_DWORD *)v17 + 6) = v24;
      *((_DWORD *)v17 + 7) = v23;
      *((_DWORD *)v17 + 8) = v22;
      *(_QWORD *)(v17 + 36) = v21;
      *((_DWORD *)v17 + 12) = v20;
      *((_DWORD *)v17 + 13) = v19;
      *((_QWORD *)v17 + 13) = 0LL;
      *((_QWORD *)v17 + 14) = 0LL;
      *((_QWORD *)v17 + 15) = 0LL;
      *(_QWORD *)v17 = 0LL;
      *((_QWORD *)v17 + 8) = 0LL;
      *((_QWORD *)v17 + 9) = 0LL;
      *((_QWORD *)v17 + 10) = 0LL;
      *((_QWORD *)v17 + 11) = 0LL;
      *((_QWORD *)v17 + 12) = 0LL;
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v17 )
    {
      Package = -2147024882;
      goto LABEL_44;
    }
    Package = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    if ( Package < 0 )
    {
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v17);
      goto LABEL_44;
    }
    if ( !a3 && (*((_BYTE *)this + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v28 = 40977;
LABEL_35:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v28, v27, *((_QWORD *)this + 6));
          break;
        case 2:
          v28 = 40978;
          goto LABEL_35;
        case 3:
          v28 = 12321;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 6))
      || DataObj_GoAsyncForCompat(*((__int64 **)this + 6)) )
    {
      Package = CFSDropTargetHelper::AsyncDrop(
                  (struct _ITEMIDLIST_RELATIVE **)v17,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((struct IDataObject **)this + 6),
                  *((struct IFolderView2 **)this + 13),
                  *((struct IShellFolder2 **)this + 3));
      if ( Package >= 0 )
      {
LABEL_41:
        CoTaskMemFree(ppidl);
LABEL_44:
        CFSDropTarget::_PrepLogicalEffect(v5, a5);
LABEL_21:
        v10 = hMenu;
        goto LABEL_45;
      }
    }
    else
    {
      Package = CFSDropTargetHelper::SyncDrop(
                  (CFSDropTargetHelper *)v17,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((IUnknown **)this + 6),
                  *((IUnknown **)this + 13),
                  *((IUnknown **)this + 3),
                  *((IUnknown **)this - 1));
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v17);
    goto LABEL_41;
  }
LABEL_45:
  SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
  if ( Package < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(v10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  return (unsigned int)Package;
}
