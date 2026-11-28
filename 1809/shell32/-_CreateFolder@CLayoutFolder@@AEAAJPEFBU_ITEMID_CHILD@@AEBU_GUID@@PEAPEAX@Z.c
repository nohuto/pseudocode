/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C341C
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C1010 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180036A04 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1802C0AF4 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802C2A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1802C35BC (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1802C4584 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802C4698 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CLayoutFolder::_CreateFolder(CLayoutFolder *this, const ITEMIDLIST *a2, IID *riid, void **ppv)
{
  signed int v8; // ebx
  CLayoutFolder *v9; // rax
  struct _ITEMIDLIST_ABSOLUTE **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 IsValid; // rax
  _DWORD *v14; // rdx
  struct IXMLDOMElement *v15; // r8
  struct IXMLDOMElement **Ptr; // rax

  v8 = CLayoutFolder::_EnsureChildren(this);
  if ( v8 >= 0 )
  {
    v9 = (CLayoutFolder *)DirectUI::HAllocAndZero((DirectUI *)0xB38);
    v10 = v9 ? (struct _ITEMIDLIST_ABSOLUTE **)CLayoutFolder::CLayoutFolder(v9) : 0LL;
    v8 = v10 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      v8 = SHILCombine(*((const ITEMIDLIST **)this + 13), a2, v10 + 13);
      if ( v8 >= 0 )
      {
        IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a2, v11, v12);
        v14 = (_DWORD *)((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64));
        if ( v14 )
        {
          if ( *v14 == -2 )
          {
            v15 = 0LL;
            goto LABEL_12;
          }
          Ptr = (struct IXMLDOMElement **)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), (unsigned int)*v14);
          if ( Ptr )
          {
            v15 = *Ptr;
LABEL_12:
            v8 = CLayoutFolder::_InitializeFromFolderAndDOM((CLayoutFolder *)v10, this, v15);
            if ( v8 >= 0 )
              v8 = QISearch(v10, &stru_18057FDB0, riid, ppv);
            goto LABEL_15;
          }
        }
        v8 = -2147024809;
      }
LABEL_15:
      CLayoutFolder::Release((CLayoutFolder *)v10);
    }
  }
  return (unsigned int)v8;
}
