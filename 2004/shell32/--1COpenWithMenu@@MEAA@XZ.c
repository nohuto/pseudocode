/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x18009CE90
 * Callers:
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x18009CE54 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // rcx
  HMENU v3; // rcx
  HDPA *v4; // rdi
  int i; // edi
  _QWORD *Ptr; // rsi
  void *v7; // rcx

  *(_QWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  v2 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; v2 = (struct _DPA *)*((_QWORD *)this + 13) )
    {
      Ptr = g_pfn_DPA_GetPtr(v2, i);
      v7 = (void *)Ptr[68];
      if ( v7 )
        DeleteObject(v7);
      LocalFree(Ptr);
      ++i;
    }
    DPA_Destroy(v2);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v3 = (HMENU)*((_QWORD *)this + 7);
  if ( v3 )
    DestroyMenu(v3);
  v4 = (HDPA *)((char *)this + 72);
  if ( this != (COpenWithMenu *)-72LL )
  {
    if ( !*v4 )
      goto LABEL_6;
    g_pfn_DPA_DestroyCallback(*v4, COpenWithArray::_DeleteAppInfo, 0LL);
    *v4 = 0LL;
  }
  if ( *v4 )
  {
    g_pfn_DPA_DestroyCallback(*v4, CQueueItem::AppliesTo, 0LL);
    *v4 = 0LL;
    DPA_Destroy(0LL);
    *v4 = 0LL;
  }
LABEL_6:
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 3);
}
