/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x1800719F0
 * Callers:
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1800719B4 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rdx
  HMENU v4; // rcx
  HDPA *v5; // rdi
  int i; // edi
  _QWORD *Ptr; // rsi
  void *v8; // rcx

  *(_QWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  v2 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; ++i )
    {
      Ptr = g_pfn_DPA_GetPtr(v2, i);
      v8 = (void *)Ptr[68];
      if ( v8 )
        DeleteObject(v8);
      LocalFree(Ptr);
      v2 = (struct _DPA *)*((_QWORD *)this + 13);
    }
    DPA_Destroy(v2);
  }
  SafeRelease<IItemCollection>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((char *)this + 80, v3);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v4 = (HMENU)*((_QWORD *)this + 7);
  if ( v4 )
    DestroyMenu(v4);
  v5 = (HDPA *)((char *)this + 72);
  if ( this != (COpenWithMenu *)-72LL )
  {
    if ( !*v5 )
      goto LABEL_6;
    g_pfn_DPA_DestroyCallback(*v5, COpenWithArray::_DeleteAppInfo, 0LL);
    *v5 = 0LL;
  }
  if ( *v5 )
  {
    g_pfn_DPA_DestroyCallback(*v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v5 = 0LL;
    DPA_Destroy(0LL);
    *v5 = 0LL;
  }
LABEL_6:
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 3);
}
