/*
 * XREFs of ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1804865E8
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048643C (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180485B14 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderThumbnail::_GetThumbnailsFromEnumeration(
        CFolderThumbnail *this,
        unsigned __int8 a2,
        HDPA *a3)
{
  unsigned int v5; // r14d
  int v6; // ebp
  HDPA v7; // rbx
  int v8; // ecx
  signed int i; // esi
  signed int v10; // eax
  void *v11; // rdi
  void *v13; // [rsp+20h] [rbp-38h] BYREF
  HDPA hdpa; // [rsp+78h] [rbp+20h] BYREF

  v5 = a2;
  hdpa = g_pfn_DPA_Create((unsigned int)a2 + 1);
  if ( hdpa )
  {
    v6 = CFolderThumbnail::_GetItemsToExtract(this, v5, (__int64)&hdpa);
    v7 = hdpa;
    if ( v6 >= 0 )
    {
      v8 = hdpa ? *(_DWORD *)hdpa : 0;
      if ( v8 > 0 )
      {
        for ( i = 0; !*((_DWORD *)this + 16); ++i )
        {
          v10 = v7 ? *(_DWORD *)v7 : 0;
          if ( i >= v10 || i >= v5 )
            break;
          v11 = *(void **)g_pfn_DPA_GetPtr(v7, i);
          v13 = v11;
          if ( v11 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
          if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v11) >= 0 )
            v11 = 0LL;
          v13 = v11;
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
        }
      }
    }
    if ( v7 )
      g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_DeleteCB<CEnumExtract>, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
