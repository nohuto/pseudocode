/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180025330 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180027694 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180027898 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180027F24 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18003DB5C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1801C3350 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801C4B60 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801CE334 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     DataObj_GoAsyncForCompat @ 0x180410F80 (DataObj_GoAsyncForCompat.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x18041166C (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804118F0 (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180412960 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180412B18 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180412EC0 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180413B14 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180414968 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     TransferFileContents @ 0x18047DC58 (TransferFileContents.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1804E6734 (DataObj_CanGoAsyncAndStartOpIfSo.c)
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
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r9d
  char *v20; // r15
  int v21; // esi
  unsigned int v22; // edi
  int v23; // eax
  __int64 v24; // rcx
  int v25; // r11d
  int v26; // r10d
  int v27; // r9d
  int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // edx
  unsigned int v33; // [rsp+28h] [rbp-D8h]
  HMENU hMenu; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v37; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  unsigned __int16 v40[264]; // [rsp+70h] [rbp-90h] BYREF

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
  Package = CFSDropTarget::_DragDropMenu(v5, v11, a4, a5, hMenu, v33, (unsigned int *)&ppidl);
  if ( Package == 1 )
  {
    DisplayNameOfFolder(*((IUnknown **)this + 3), 0x8000u, v40);
    v12 = (struct IDataObject *)*((_QWORD *)this + 6);
    if ( v12 )
      DataObj_SetBlob(v12, word_18067B508, &CLSID_ShellFSFolder, 0x10u);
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
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          if ( v14 )
          {
            *((_QWORD *)this + 17) = 0LL;
            v39 = -1LL;
            Package = 0;
            v38 = -1LL;
            *((_QWORD *)this + 19) = 0LL;
            *((_QWORD *)this + 18) = 0LL;
            v37 = v14;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            v15 = (struct IDataObject *)*((_QWORD *)this + 6);
            v38 = -1LL;
            v39 = -1LL;
            EnterpriseId = DataObj_GetEnterpriseId(v15, &v37);
            v14 = v37;
            Package = EnterpriseId;
          }
          if ( Package >= 0 )
          {
            Package = TransferFileContents(
                        *((struct IUnknown **)this - 1),
                        v40,
                        *((struct IDataObject **)this + 6),
                        *a5,
                        v14);
            if ( Package < 0 )
              *a5 = 0;
            else
              CFSDropTarget::_PrepLogicalEffect(v5, a5);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        }
        else if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
        {
          Package = CFSDropTarget::_CreatePackage(v5, *((struct IDataObject **)this + 6));
        }
      }
      goto LABEL_21;
    }
    v20 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x80);
    if ( v20 )
    {
      v21 = *((_DWORD *)this + 28);
      v22 = *a5;
      v23 = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16), v17, v18, v19);
      v24 = *(_QWORD *)((char *)this + 92);
      v25 = *((_DWORD *)this + 22);
      v26 = *((_DWORD *)this + 20);
      v27 = *((_DWORD *)this + 29);
      v28 = *((_DWORD *)this + 21);
      v29 = *((_QWORD *)this + 4);
      *((_DWORD *)v20 + 11) = *((_DWORD *)this + 10);
      *((_DWORD *)v20 + 14) = v21;
      v5 = (CFSDropTarget *)((char *)this - 16);
      *((_QWORD *)v20 + 1) = v29;
      *((_DWORD *)v20 + 4) = v13;
      *((_DWORD *)v20 + 5) = v28;
      *((_DWORD *)v20 + 6) = v27;
      *((_DWORD *)v20 + 7) = v26;
      *((_DWORD *)v20 + 8) = v25;
      *(_QWORD *)(v20 + 36) = v24;
      *((_DWORD *)v20 + 12) = v23;
      *((_DWORD *)v20 + 13) = v22;
      *((_QWORD *)v20 + 13) = 0LL;
      *((_QWORD *)v20 + 14) = 0LL;
      *((_QWORD *)v20 + 15) = 0LL;
      *(_QWORD *)v20 = 0LL;
      *((_QWORD *)v20 + 8) = 0LL;
      *((_QWORD *)v20 + 9) = 0LL;
      *((_QWORD *)v20 + 10) = 0LL;
      *((_QWORD *)v20 + 11) = 0LL;
      *((_QWORD *)v20 + 12) = 0LL;
    }
    else
    {
      v20 = 0LL;
    }
    if ( !v20 )
    {
      Package = -2147024882;
      goto LABEL_44;
    }
    Package = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    if ( Package < 0 )
    {
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v20);
      goto LABEL_44;
    }
    if ( !a3 && (*((_BYTE *)this + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v31 = 40977;
LABEL_35:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v31, v30, *((_QWORD *)this + 6));
          break;
        case 2:
          v31 = 40978;
          goto LABEL_35;
        case 3:
          v31 = 12321;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 6))
      || DataObj_GoAsyncForCompat(*((__int64 **)this + 6)) )
    {
      Package = CFSDropTargetHelper::AsyncDrop(
                  (struct _ITEMIDLIST_RELATIVE **)v20,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((struct IDataObject **)this + 6),
                  *((struct IDataObject **)this + 13),
                  *((struct IDataObject **)this + 3));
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
                  (CFSDropTargetHelper *)v20,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((IUnknown **)this + 6),
                  *((IUnknown **)this + 13),
                  *((IUnknown **)this + 3),
                  *((IUnknown **)this - 1));
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v20);
    goto LABEL_41;
  }
LABEL_45:
  SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
  if ( Package < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(v10);
  SafeRelease<IItemCollection>((__int64 *)this + 6);
  return (unsigned int)Package;
}
