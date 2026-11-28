/*
 * XREFs of ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180037710 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18003A0A0 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003A8D0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042C50 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180044AA4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180094C64 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x18024B3B8 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800C41B0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18024B2AC (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLNode::GetNode(
        CIDLNode **this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        CIDLNode ***a4,
        enum IDLDATAF *a5)
{
  const struct _ITEMIDLIST_RELATIVE *v6; // rbx
  int inited; // edi
  __int64 v10; // rdx
  _QWORD *Kid; // rsi
  __int64 result; // rax
  _WORD *v13; // rax
  int v14; // eax
  _QWORD *v15; // rax
  char *v16; // rdi
  SIZE_T v17; // rcx
  CIDLNode *v18; // rsi
  __int64 v19; // rcx
  int v20; // eax
  __int64 Size; // [rsp+30h] [rbp-78h]
  size_t Sizea; // [rsp+30h] [rbp-78h]
  unsigned int v23; // [rsp+38h] [rbp-70h]
  char *v24; // [rsp+40h] [rbp-68h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-60h] BYREF

  v6 = a3;
  inited = -2147467259;
  if ( !a3 || !*(_WORD *)a3 )
  {
    *a4 = this;
    if ( a5 )
      *(_DWORD *)a5 = 15;
    return 0LL;
  }
  *a4 = 0LL;
  Kid = (_QWORD *)CIDLNode::_GetKid(this, a3);
  if ( Kid )
    goto LABEL_4;
  if ( a2 )
  {
    if ( this[2] )
      goto LABEL_17;
    v18 = this[3];
    if ( v18 )
    {
      Sizea = (size_t)this[1];
      inited = CIDLNode::_InitSF(this[3]);
      if ( inited < 0 )
      {
LABEL_29:
        if ( inited < 0 )
          goto LABEL_34;
        ++*(_DWORD *)this;
LABEL_17:
        v15 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        Kid = v15;
        if ( v15 )
        {
          *v15 = 0LL;
          memset_0(v15 + 1, 0, 0x38uLL);
          Kid[5] = 0LL;
          v16 = 0LL;
          Kid[6] = 0LL;
          v23 = *(unsigned __int16 *)v6;
          v17 = v23 + 2;
          if ( (unsigned int)v17 >= v23 )
          {
            v24 = (char *)CoTaskMemAlloc(v17);
            v16 = v24;
            if ( v24 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v24);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset_0(v24, 0, Size);
              memcpy_0(v24, v6, v23);
              *(_WORD *)&v24[v23] = 0;
              v16 = v24;
            }
          }
          Kid[2] = v16;
          Kid[4] = this;
          if ( v16 )
          {
            *Kid = this[4];
            this[4] = (CIDLNode *)Kid;
LABEL_4:
            ++*((_DWORD *)Kid + 2);
            v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *(unsigned __int16 *)v6);
            result = CIDLNode::GetNode((CIDLNode *)(Kid + 1), a2, v6, (struct CIDLNode **)a4, a5);
            inited = result;
            if ( (int)result >= 0 )
              return result;
LABEL_34:
            if ( a2 )
              return (unsigned int)inited;
            goto LABEL_10;
          }
          CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
        }
        inited = -2147024882;
        goto LABEL_34;
      }
      v19 = *((_QWORD *)v18 + 2);
      ++*(_DWORD *)v18;
      v20 = (*(__int64 (__fastcall **)(__int64, size_t, _QWORD, GUID *, char *))(*(_QWORD *)v19 + 40LL))(
              v19,
              Sizea,
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              (char *)this + 16);
    }
    else
    {
      v20 = STORAGE_SHGetDesktopFolderWorker(this + 2, v10);
    }
    inited = v20;
    goto LABEL_29;
  }
LABEL_10:
  if ( !a5 )
    return (unsigned int)inited;
  *a4 = this;
  v13 = (_WORD *)((char *)v6 + *(unsigned __int16 *)v6);
  if ( v13 && *v13 )
    v14 = 4;
  else
    v14 = 6;
  *(_DWORD *)a5 = v14;
  return 1LL;
}
