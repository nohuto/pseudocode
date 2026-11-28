/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1800BCDD0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18001A900 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x18009C4B0 (SHCreateDefaultContextMenu.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800BC790 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BC824 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  const struct _ITEMIDLIST_RELATIVE **v8; // r11
  void **ppv; // r9
  HWND v10; // r8
  unsigned int v12; // r10d
  struct CPCATIDL *v13; // rdx
  __int64 v14; // rax
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rax
  __int64 v19; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-58h] BYREF

  v8 = a4;
  ppv = a7;
  v10 = a2;
  v12 = -2147024809;
  *a7 = 0LL;
  if ( a3 && v8 )
    v13 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, *v8);
  else
    v13 = 0LL;
  if ( v13 )
  {
    v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
      v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
    if ( v14 )
    {
      v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( v17 )
      {
        v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
          v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
        if ( v19 )
          return (unsigned int)-2147467262;
        return (unsigned int)SHCreateDataObject(this[6], a3, (LPCITEMIDLIST *)v8, 0LL, riid, ppv);
      }
      else
      {
        pdcm.pcmcb = 0LL;
        v18 = this[6];
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.hwnd = v10;
        pdcm.pidlFolder = v18;
        pdcm.psf = (IShellFolder *)this;
        pdcm.cidl = a3;
        pdcm.apidl = (LPCITEMIDLIST *)v8;
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
    else
    {
      return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(
                             (__int64)riid,
                             *((_DWORD *)v13 + 2),
                             (__int64)riid,
                             (__int64)ppv);
    }
  }
  return v12;
}
