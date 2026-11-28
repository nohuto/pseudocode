/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180094C64
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003A8D0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003685C (-GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180036970 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C7D18 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::AddClient(
        struct CIDLTree **a1,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        _DWORD *a4,
        int a5,
        int a6,
        __int64 a7)
{
  int v7; // ebx
  struct CIDLTree **v8; // rdi
  struct CIDLTree *v11; // rcx
  unsigned int v14; // r12d
  const struct _GUID *v15; // rdx
  int v17; // edi
  IUnknown *v18; // rcx
  IUnknown *v19; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0;
  v8 = a1 + 5;
  v11 = a1[5];
  v14 = 0;
  if ( v11 || (CIDLTree::Create(v8), (v11 = *v8) != 0LL) )
  {
    if ( (int)CIDLNode::GetNode((CIDLNode **)v11, 1, a3, (CIDLNode ***)&v19, 0LL) >= 0
      && (int)CIDLNode::_AddData((__int64)v19, a2, a7) >= 0 )
    {
      v14 = 1;
      punk = 0LL;
      if ( (int)CIDLNode::GetNodeShellItem((CIDLNode *)v19, v15, (void **)&punk) >= 0 )
      {
        CChangeNotify::_RefreshAliasesForLocation((CChangeNotify *)a1, punk, 1);
        if ( a6 )
        {
          ppunk = 0LL;
          IUnknown_Set(&ppunk, punk);
          while ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v19) >= 0 )
          {
            CChangeNotify::_RefreshAliasesForLocation((CChangeNotify *)a1, v19, 1);
            IUnknown_Set(&ppunk, v19);
            ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
          }
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        }
      }
      if ( !a4 )
        goto LABEL_7;
      v17 = 0;
      if ( a3 )
      {
        v18 = punk;
        if ( !punk )
        {
LABEL_21:
          if ( !*a4 && !v17 )
            goto LABEL_7;
          goto LABEL_23;
        }
        if ( *a4 )
        {
LABEL_23:
          LOBYTE(v7) = (int)CChangeNotify::AddInterruptSource((CChangeNotify *)a1, a3, a5, (struct IShellItem *)v18) >= 0;
          *a4 = v7;
LABEL_7:
          SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
          return v14;
        }
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, IUnknown **))punk->lpVtbl[1].QueryInterface)(
               punk,
               0LL,
               &BHID_SFViewObject,
               &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
               &v19) >= 0 )
        {
          v17 = 1;
          ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
        }
      }
      v18 = punk;
      goto LABEL_21;
    }
  }
  return v14;
}
