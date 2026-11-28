/*
 * XREFs of ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x18025FB9C
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18025F198 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _BFSFSort(struct BFSF *a1, struct _TREEITEM *a2, struct IShellFolder *a3)
{
  HWND v5; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  lParam[0] = (LPARAM)a2;
  lParam[1] = (LPARAM)_BFSFTreeCompare;
  ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
  v5 = (HWND)*((_QWORD *)a1 + 9);
  lParam[2] = (LPARAM)a3;
  SendMessageW(v5, 0x1115u, 0LL, (LPARAM)lParam);
  ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->Release)(a3);
}
