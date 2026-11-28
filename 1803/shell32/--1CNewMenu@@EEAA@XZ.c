/*
 * XREFs of ??1CNewMenu@@EEAA@XZ @ 0x180428D0C
 * Callers:
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x180428EB0 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

void __fastcall CNewMenu::~CNewMenu(CNewMenu *this)
{
  struct _DPA *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CNewMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CNewMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CNewMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CNewMenu::`vftable'{for `IFileOperationProgressSink'};
  v2 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CNewMenu::s_FreeNewMenuItem, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  v3 = (void *)*((_QWORD *)this + 18);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 19);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 13));
  v5 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
