/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E32F8
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FC8D0 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1800FCBF8 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Sort @ 0x180096E80 (DSA_Sort.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E3554 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E3C9C (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        LPARAM lParam,
        IShellFolder *psf,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r15d
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v10; // ebx
  ULONG v11; // ecx
  __int64 i; // rbx
  __int64 v13; // rdx
  struct _DSA *v14; // rcx
  int v15; // ebx
  HDSA *v16; // rsi
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  ULONG pcElem; // [rsp+40h] [rbp-39h] BYREF
  int pitem; // [rsp+44h] [rbp-35h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-31h] BYREF
  VARIANT var; // [rsp+50h] [rbp-29h] BYREF
  LONG prgn[12]; // [rsp+68h] [rbp-11h] BYREF

  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMIDLIST_RELATIVE **, _BYTE *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &v18,
             v22) )
  {
    lpVtbl = psf->lpVtbl;
    v8 = 0;
    pcElem = 0;
    memset(&var, 0, sizeof(var));
    if ( ((int (__fastcall *)(IShellFolder *, struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))lpVtbl[1].EnumObjects)(
           psf,
           v18,
           &PKEY_ControlPanel_Category,
           &var) >= 0 )
    {
      v10 = VariantToInt32Array(&var, prgn, 0xCu, &pcElem);
      VariantClear(&var);
      if ( v10 >= 0 )
      {
        if ( pcElem )
        {
          if ( a4 )
            AcquireSRWLockExclusive((PSRWLOCK)(lParam + 24));
          pitem = -1;
          if ( CControlPanelItemListBase::AppendItem(
                 (CControlPanelItemListBase *)lParam,
                 (struct IShellFolder2 *)psf,
                 v18,
                 &pitem) >= 0 )
          {
            pv = 0LL;
            if ( !a4 )
              DisplayNameOfAsString(psf, v18, 0x8001u, (unsigned __int16 **)&pv);
            v11 = pcElem;
            for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
            {
              v13 = prgn[i];
              if ( (_DWORD)v13 && (unsigned int)v13 < 0xC )
              {
                DSA_InsertItem(*(HDSA *)(lParam + 8 * v13 + 32), 0x7FFFFFFF, &pitem);
                v11 = pcElem;
              }
            }
            DSA_InsertItem(*(HDSA *)(lParam + 32), 0x7FFFFFFF, &pitem);
            CoTaskMemFree(pv);
          }
          if ( a4 )
            ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 24));
        }
      }
    }
    CoTaskMemFree(v18);
  }
  v14 = *(struct _DSA **)(lParam + 32);
  if ( v14 )
    g_pfn_DSA_Sort(v14, CControlPanelAppletList::s_SortAppletsAlphabetically, lParam);
  v15 = 1;
  v16 = (HDSA *)(lParam + 40);
  do
  {
    if ( (unsigned int)(v15 - 10) > 1 && v15 != 4 )
    {
      *(_DWORD *)(lParam + 128) = v15;
      if ( *v16 )
        g_pfn_DSA_Sort(*v16, CControlPanelAppletList::s_SortAppletsInCategory, lParam);
    }
    ++v15;
    ++v16;
  }
  while ( v15 < 12 );
  return v8;
}
