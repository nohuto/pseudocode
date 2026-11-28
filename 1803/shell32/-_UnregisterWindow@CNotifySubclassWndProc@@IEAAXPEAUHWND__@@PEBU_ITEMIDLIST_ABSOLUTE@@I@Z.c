/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1800A4078
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x1800A3350 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18049E120 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x180029450 (SHChangeNotifyDeregister.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // eax
  struct _DSA *v5; // rcx
  _DWORD *ItemPtr; // rbx
  ULONG v7; // edi

  v4 = 0;
  v5 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v5 )
    v4 = *(_DWORD *)v5;
  if ( v4 == 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, 0);
    v7 = ItemPtr[2];
    CoTaskMemFree(*(LPVOID *)ItemPtr);
    (*(void (__fastcall **)(CNotifySubclassWndProc *, _QWORD))(*(_QWORD *)this + 16LL))(this, *((_QWORD *)ItemPtr + 2));
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 1), 0);
    SHChangeNotifyDeregister(v7);
  }
}
