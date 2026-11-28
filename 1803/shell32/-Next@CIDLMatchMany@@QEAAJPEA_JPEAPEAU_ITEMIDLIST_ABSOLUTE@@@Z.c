/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180092ED0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FA54 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800303DC (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18014EE20 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v3; // rdi
  struct CIDLNode *v5; // r8
  __int64 result; // rax
  int v8; // edx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  int v11; // ecx
  struct CIDLNode *v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // eax

  v3 = (struct CIDLNode **)((char *)this + 8);
  v5 = (struct CIDLNode *)*((_QWORD *)this + 1);
  result = 2147500037LL;
  if ( v5 )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)this & 0x10000001;
      if ( (*(_DWORD *)this & 0xF) == 0 )
      {
        result = 2147500037LL;
        if ( v8 != 268435457 )
          return result;
      }
      if ( v8 == 268435457 )
      {
        v13 = *((_QWORD *)v5 + 6);
        *(_DWORD *)this &= 0xEFFFFFFE;
LABEL_16:
        *a2 = v13;
        return 0LL;
      }
      v9 = (_QWORD *)*((_QWORD *)this + 3);
      if ( v9 )
      {
        v9 = (_QWORD *)*v9;
      }
      else
      {
        v10 = (_QWORD *)*((_QWORD *)this + 2);
        if ( !v10 )
          goto LABEL_8;
        v9 = (_QWORD *)*v10;
      }
      *((_QWORD *)this + 3) = v9;
LABEL_8:
      if ( v9 )
      {
        if ( (*(_DWORD *)this & *(_DWORD *)((unsigned __int64)(v9 + 1) & -(__int64)(v9 != 0LL))) != 0 )
        {
          v13 = *(_QWORD *)(((unsigned __int64)(v9 + 1) & -(__int64)(v9 != 0LL)) + 8);
          goto LABEL_16;
        }
      }
      else
      {
        v11 = *(_DWORD *)this;
        if ( (*(_DWORD *)this & 7) == 0 )
        {
          if ( (v11 & 8) == 0 )
            goto LABEL_13;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
          {
            *(_DWORD *)this &= ~8u;
            goto LABEL_13;
          }
          goto LABEL_29;
        }
        v12 = (struct CIDLNode *)*((_QWORD *)*v3 + 3);
        *v3 = v12;
        if ( !v12 )
        {
          v14 = v11 & 0xFFFFFFF8;
          *(_DWORD *)this = v14;
          if ( (v14 & 8) == 0 )
            goto LABEL_13;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
            goto LABEL_13;
LABEL_29:
          *((_QWORD *)this + 2) = (char *)*v3 + 40;
          *((_QWORD *)this + 3) = 0LL;
          goto LABEL_13;
        }
        *((_QWORD *)this + 3) = 0LL;
        *((_QWORD *)this + 2) = (char *)v12 + 40;
        if ( (v11 & 1) != 0 )
        {
          v15 = v11 & 0xFFFFFFFE;
LABEL_21:
          *(_DWORD *)this = v15;
          goto LABEL_13;
        }
        if ( (v11 & 3) != 0 )
        {
          v15 = v11 & 0xFFFFFFFC;
          goto LABEL_21;
        }
      }
LABEL_13:
      v5 = *v3;
      if ( !*v3 )
        return 2147500037LL;
    }
  }
  return result;
}
