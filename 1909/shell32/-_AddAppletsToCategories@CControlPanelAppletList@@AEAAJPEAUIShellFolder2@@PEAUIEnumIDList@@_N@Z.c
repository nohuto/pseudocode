/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E44D8
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F5CD4 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1800F60D4 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 * Callees:
 *     DSA_Sort @ 0x180030EE0 (DSA_Sort.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E4734 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        LPARAM lParam,
        IShellFolder *psf,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r15d
  HRESULT v9; // ebx
  ULONG v10; // ecx
  __int64 i; // rbx
  __int64 v12; // rdx
  struct _DSA *v13; // rcx
  int v14; // ebx
  HDSA *v15; // rsi
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  ULONG pcElem; // [rsp+40h] [rbp-39h] BYREF
  int pitem; // [rsp+44h] [rbp-35h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-31h] BYREF
  VARIANT var; // [rsp+50h] [rbp-29h] BYREF
  LONG prgn[12]; // [rsp+68h] [rbp-11h] BYREF

  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMIDLIST_RELATIVE **, _BYTE *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &v17,
             v21) )
  {
    memset(&var, 0, sizeof(var));
    v8 = 0;
    pcElem = 0;
    if ( ((int (__fastcall *)(IShellFolder *, struct _ITEMIDLIST_RELATIVE *, const struct _tagpropertykey *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
           psf,
           v17,
           &PKEY_ControlPanel_Category,
           &var) >= 0 )
    {
      v9 = VariantToInt32Array(&var, prgn, 0xCu, &pcElem);
      VariantClear(&var);
      if ( v9 >= 0 )
      {
        if ( pcElem )
        {
          if ( a4 )
            AcquireSRWLockExclusive((PSRWLOCK)(lParam + 24));
          pitem = -1;
          if ( CControlPanelItemListBase::AppendItem(
                 (CControlPanelItemListBase *)lParam,
                 (struct IShellFolder2 *)psf,
                 v17,
                 &pitem) >= 0 )
          {
            pv = 0LL;
            if ( !a4 )
              DisplayNameOfAsString(psf, v17, 0x8001u, (unsigned __int16 **)&pv);
            v10 = pcElem;
            for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
            {
              v12 = prgn[i];
              if ( (_DWORD)v12 && (unsigned int)v12 < 0xC )
              {
                DSA_InsertItem(*(HDSA *)(lParam + 8 * v12 + 32), 0x7FFFFFFF, &pitem);
                v10 = pcElem;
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
    CoTaskMemFree(v17);
  }
  v13 = *(struct _DSA **)(lParam + 32);
  if ( v13 )
    g_pfn_DSA_Sort(v13, CControlPanelAppletList::s_SortAppletsAlphabetically, lParam);
  v14 = 1;
  v15 = (HDSA *)(lParam + 40);
  do
  {
    if ( (unsigned int)(v14 - 10) > 1 && v14 != 4 )
    {
      *(_DWORD *)(lParam + 128) = v14;
      if ( *v15 )
        g_pfn_DSA_Sort(*v15, CControlPanelAppletList::s_SortAppletsInCategory, lParam);
    }
    ++v14;
    ++v15;
  }
  while ( v14 < 12 );
  return v8;
}
