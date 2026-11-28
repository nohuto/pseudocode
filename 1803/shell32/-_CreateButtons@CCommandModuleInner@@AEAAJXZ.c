/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C4D1C
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C499C (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     GetSelectionFromSite @ 0x1800B11AC (GetSelectionFromSite.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C4EB4 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800C51FC (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800C59E0 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800DCE38 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateButtons(CCommandModuleInner *this)
{
  int v2; // ebx
  IUnknown *v3; // rcx
  int SelectionFromSite; // eax
  unsigned __int64 v5; // rax
  __int64 (__fastcall *QueryInterface)(CCommandFolderEnum *); // rax
  int *v8; // rax
  int i; // ebx
  int v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+44h] [rbp-3Ch] BYREF
  int v13; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  struct IShellItemArray *v16; // [rsp+60h] [rbp-20h] BYREF
  struct IShellFolder *ppv; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)_GetCommandFolder(&ppv) >= 0 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 26);
    v16 = 0LL;
    SelectionFromSite = GetSelectionFromSite(v3, &v16);
    if ( ((int)(SelectionFromSite + 0x80000000) < 0 || SelectionFromSite == -2147023728)
      && !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))ppv->lpVtbl->EnumObjects)(
            ppv,
            0LL,
            96LL,
            &punk) )
    {
      v5 = *((_QWORD *)this + 35);
      ++*((_DWORD *)this + 66);
      v13 = 0;
      v12 = 0;
      v11 = 0;
      IUnknown_SetSite(punk, (IUnknown *)((v5 + 16) & ((unsigned __int128)-(__int128)v5 >> 64)));
      while ( 1 )
      {
        QueryInterface = (__int64 (__fastcall *)(CCommandFolderEnum *))punk->lpVtbl[1].QueryInterface;
        if ( QueryInterface == CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next
           ? CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next((CCommandFolderEnum *)punk)
           : ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))QueryInterface)(punk, 1LL, &pv) )
        {
          break;
        }
        CCommandModuleInner::_UpdateButton(this, (IUnknown *)ppv, (struct _ITEMID_CHILD *)pv, v16, &v11, &v13, &v12);
        CoTaskMemFree(pv);
      }
      v8 = (int *)*((_QWORD *)this + 29);
      if ( v8 )
        v2 = *v8;
      for ( i = v2 - 1; i >= v11; --i )
        CCommandModuleInner::_DestroyButton(this, i);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SafeRelease<IShellItemArray>((__int64 *)&v16);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
