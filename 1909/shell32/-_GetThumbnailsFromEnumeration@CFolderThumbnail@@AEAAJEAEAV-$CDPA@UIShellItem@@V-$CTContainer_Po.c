/*
 * XREFs of ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045F404
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045F280 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045E9E0 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailsFromEnumeration(
        CFolderThumbnail *this,
        unsigned __int8 a2,
        HDPA *a3)
{
  unsigned int v3; // r14d
  unsigned int v6; // ebp
  int v7; // eax
  HDPA v8; // rbx
  int v9; // ecx
  signed int i; // esi
  signed int v11; // eax
  _QWORD *Ptr; // rax
  void *v13; // rdi
  HDPA hdpa; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  hdpa = g_pfn_DPA_Create((unsigned int)a2 + 1);
  if ( hdpa )
  {
    v7 = CFolderThumbnail::_GetItemsToExtract(this, v3, (__int64)&hdpa);
    v8 = hdpa;
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = hdpa ? *(_DWORD *)hdpa : 0;
      if ( v9 > 0 )
      {
        for ( i = 0; !*((_DWORD *)this + 16); ++i )
        {
          v11 = v8 ? *(_DWORD *)v8 : 0;
          if ( i >= v11 || i >= v3 )
            break;
          Ptr = g_pfn_DPA_GetPtr(v8, i);
          v13 = (void *)*Ptr;
          if ( *Ptr )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*Ptr);
          if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v13) >= 0 )
            v13 = 0LL;
          hdpa = (HDPA)v13;
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&hdpa);
        }
      }
    }
    if ( v8 )
      g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_DeleteCB<CEnumExtract>, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
