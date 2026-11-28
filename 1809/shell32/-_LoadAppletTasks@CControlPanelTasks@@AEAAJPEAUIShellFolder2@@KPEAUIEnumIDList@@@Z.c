/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E9114
 * Callers:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800DFC4C (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E7C94 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800D6E20 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800DF8B0 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E75B4 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E94B8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800E9620 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1801071C0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x18041C274 (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18041C6C0 (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18041C73C (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        CControlPanelTasks *this,
        IShellFolder *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  struct _DSA *v6; // rbx
  signed int appended; // esi
  signed int v8; // eax
  const unsigned __int16 *lpString2; // rdi
  int v10; // r14d
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  CTaskXmlFile *v14; // rcx
  int v15; // r15d
  int i; // edi
  char *v17; // rax
  const unsigned __int16 *v18; // r14
  HDPA *v19; // r12
  int v20; // eax
  int v22; // eax
  int v23; // eax
  struct _DPA *v24; // rcx
  CTaskXmlFile *ItemPtr; // rax
  int v26[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumIDList *v27; // [rsp+38h] [rbp-C8h] BYREF
  struct IXmlReader *v28; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v30; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[272]; // [rsp+80h] [rbp-80h] BYREF
  HDPA v34[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _WORD v35[272]; // [rsp+2B0h] [rbp+1B0h] BYREF
  HDPA v36[2]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR pszBuf[272]; // [rsp+4E0h] [rbp+3E0h] BYREF

  psf = a2;
  v27 = a4;
  *(_QWORD *)v26 = g_pfn_DSA_Create(552, 3);
  v6 = *(struct _DSA **)v26;
  appended = *(_QWORD *)v26 == 0LL ? 0x8007000E : 0;
  if ( *(_QWORD *)v26 )
  {
    v36[0] = 0LL;
    v35[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v36, 20) )
    {
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v26, v35);
      if ( appended >= 0 )
      {
        if ( psf && v27 )
        {
          ((void (*)(void))psf->lpVtbl->AddRef)();
          ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->AddRef)(v27);
          v8 = ((__int64 (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Reset)(v27);
        }
        else
        {
          v8 = CPL_EnumObjects(a3, (LPVOID *)&psf, &v27);
        }
        appended = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMIDLIST_RELATIVE **, struct IXmlReader **))v27->lpVtbl->Next)(
                   v27,
                   1LL,
                   &v30,
                   &v28) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Release)(v27);
              ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
              goto LABEL_24;
            }
            if ( (int)DisplayNameOfAsString(psf, v30, 0x8001u, (unsigned __int16 **)&pv) >= 0 )
              break;
LABEL_22:
            CoTaskMemFree(v30);
          }
          lpString2 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            lpString2 = (const unsigned __int16 *)((char *)pv + 4);
          pszBuf[0] = 0;
          memset(&varIn, 0, sizeof(varIn));
          if ( ((int (__fastcall *)(IShellFolder *, struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                 psf,
                 v30,
                 &PKEY_Software_TasksFileUrl,
                 &varIn) >= 0 )
          {
            v10 = VariantToString(&varIn, pszBuf, 0x10Eu);
            if ( !v10 )
              v10 = varIn.vt == 0;
            VariantClear(&varIn);
            if ( v10 >= 0 )
            {
              if ( CompareStringW(0x7Fu, 1u, pszBuf, -1, L"Internal", -1) == 2 )
              {
                v14 = (CTaskXmlFile *)v35;
LABEL_20:
                CTaskXmlFile::AppendStrippedId(v14, lpString2);
                goto LABEL_21;
              }
              if ( pszBuf[0] )
              {
                v22 = CDSA_Base<CTaskXmlFile>::Search((int)v26, v11, v12, v13, lpString2);
                if ( v22 == -1 )
                {
                  v34[0] = 0LL;
                  v33[0] = 0;
                  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v34, 5)
                    && (int)StringCchCopyW((char *)v33, 270LL, (char *)pszBuf) >= 0
                    && CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v33, lpString2) >= 0 )
                  {
                    v23 = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v26, v33);
                    v24 = v34[0];
                    if ( v23 >= 0 )
                      v24 = 0LL;
                    v34[0] = v24;
                  }
                  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
                  if ( v34[0] )
                    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
                  goto LABEL_21;
                }
                ItemPtr = (CTaskXmlFile *)g_pfn_DSA_GetItemPtr(v6, v22);
                if ( ItemPtr )
                {
                  v14 = ItemPtr;
                  goto LABEL_20;
                }
              }
            }
          }
LABEL_21:
          CoTaskMemFree(pv);
          goto LABEL_22;
        }
LABEL_24:
        if ( v6 )
          v15 = *(_DWORD *)v6;
        else
          v15 = 0;
        for ( i = 0; i < v15; ++i )
        {
          v17 = (char *)g_pfn_DSA_GetItemPtr(v6, i);
          v18 = (const unsigned __int16 *)v17;
          if ( !v17 )
            continue;
          v19 = (HDPA *)(v17 + 544);
          if ( !*((_QWORD *)v17 + 68) )
            continue;
          if ( i )
          {
            if ( CControlPanelTasks::_LoadXMLFromExternalResource((const unsigned __int16 *)v17, &v28) >= 0 )
            {
LABEL_32:
              CControlPanelTasks::_LoadTasksFromXml(this, v28, v19);
              ((void (__fastcall *)(struct IXmlReader *))v28->lpVtbl->Release)(v28);
              continue;
            }
            v20 = CControlPanelTasks::_LoadXMLFromExternalFile(v18, &v28);
          }
          else
          {
            v20 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v28);
          }
          if ( v20 >= 0 )
            goto LABEL_32;
        }
        v36[0] = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    if ( v6 )
      g_pfn_DSA_DestroyCallback(v6, DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v36);
    if ( v36[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v36);
  }
  return (unsigned int)appended;
}
