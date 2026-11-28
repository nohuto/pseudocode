/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800F1BB0
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800F14C4 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800F1668 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800F1D44 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     GetSelectionFromSite @ 0x1800F2900 (GetSelectionFromSite.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800F299C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateButtons(CCommandModuleInner *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  int SelectionFromSite; // eax
  unsigned __int64 v5; // rax
  int *v6; // rax
  int i; // ebx
  int v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItemArray *v13; // [rsp+58h] [rbp-28h] BYREF
  struct IShellFolder *ppv; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)_GetCommandFolder(&ppv) >= 0 )
  {
    v3 = *((_QWORD *)this + 27);
    v13 = 0LL;
    SelectionFromSite = GetSelectionFromSite(v3, &v13);
    if ( ((int)(SelectionFromSite + 0x80000000) < 0 || SelectionFromSite == -2147023728)
      && !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))ppv->lpVtbl->EnumObjects)(
            ppv,
            0LL,
            96LL,
            &punk) )
    {
      v5 = *((_QWORD *)this + 36);
      ++*((_DWORD *)this + 68);
      v11 = 0;
      v10 = 0;
      v9 = 0;
      IUnknown_SetSite(punk, (IUnknown *)((v5 + 16) & ((unsigned __int128)-(__int128)v5 >> 64)));
      while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pv) )
      {
        CCommandModuleInner::_UpdateButton(this, ppv, (struct _ITEMID_CHILD *)pv, v13, &v9, &v11, &v10);
        CoTaskMemFree(pv);
      }
      v6 = (int *)*((_QWORD *)this + 30);
      if ( v6 )
        v2 = *v6;
      for ( i = v2 - 1; i >= v9; --i )
        CCommandModuleInner::_DestroyButton((HDPA *)this, i);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SafeRelease<IShellItemArray>((__int64 *)&v13);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
