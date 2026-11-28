/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800B81E4
 * Callers:
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1800B8070 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800B8408 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DSA_Sort @ 0x180057740 (DSA_Sort.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800BB1E8 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800BB648 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1800BB7A8 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        LPARAM lParam,
        IShellFolder *a2,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r15d
  const struct _tagpropertykey *v9; // r8
  unsigned int v10; // ecx
  __int64 i; // rbx
  __int64 v12; // rdx
  struct _DSA *v13; // rcx
  int v14; // ebx
  HDSA *v15; // rsi
  unsigned int v17; // [rsp+20h] [rbp-49h]
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-29h] BYREF
  int pitem; // [rsp+44h] [rbp-25h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-21h] BYREF
  int v23[12]; // [rsp+50h] [rbp-19h] BYREF

  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMIDLIST_RELATIVE **, _BYTE *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &v18,
             v22) )
  {
    v8 = 0;
    if ( GetInt32ArrayProperty((struct IShellFolder2 *)a2, v18, v9, v23, v17, &v20) >= 0 && v20 )
    {
      if ( a4 )
        AcquireSRWLockExclusive((PSRWLOCK)(lParam + 24));
      pitem = -1;
      if ( CControlPanelItemListBase::AppendItem(
             (CControlPanelItemListBase *)lParam,
             (struct IShellFolder2 *)a2,
             v18,
             &pitem) >= 0 )
      {
        pv = 0LL;
        if ( !a4 )
          DisplayNameOfAsString(a2, v18, 0x8001u, (unsigned __int16 **)&pv);
        v10 = v20;
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          v12 = v23[i];
          if ( (_DWORD)v12 && (unsigned int)v12 < 0xC )
          {
            DSA_InsertItem(*(HDSA *)(lParam + 8 * v12 + 32), 0x7FFFFFFF, &pitem);
            v10 = v20;
          }
        }
        DSA_InsertItem(*(HDSA *)(lParam + 32), 0x7FFFFFFF, &pitem);
        CoTaskMemFree(pv);
      }
      if ( a4 )
        ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 24));
    }
    CoTaskMemFree(v18);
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
