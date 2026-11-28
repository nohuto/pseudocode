/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40
 * Callers:
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20 (-_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042C50 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18024CD7C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 i; // r8
  int v6; // ecx
  int v7; // eax
  __int64 **v8; // rcx
  __int64 ***v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v13; // ecx
  __int64 v15; // rax
  __int64 v16; // rax

  for ( i = *((_QWORD *)this + 1); i; i = *((_QWORD *)this + 1) )
  {
    v6 = *(_DWORD *)this;
    v7 = *(_DWORD *)this & 0x10000001;
    if ( (*(_DWORD *)this & 0xF) == 0 && v7 != 268435457 )
      return 2147500037LL;
    if ( v7 == 268435457 )
    {
      *a2 = *(_QWORD *)(i + 48);
      *(_DWORD *)this = v6 & 0xEFFFFFFE;
      return 0LL;
    }
    v8 = (__int64 **)*((_QWORD *)this + 3);
    if ( v8 )
    {
      v8 = (__int64 **)*v8;
    }
    else
    {
      v9 = (__int64 ***)*((_QWORD *)this + 2);
      if ( !v9 )
        goto LABEL_8;
      v8 = *v9;
    }
    *((_QWORD *)this + 3) = v8;
LABEL_8:
    if ( v8 )
    {
      if ( ((_DWORD)v8[1] & *(_DWORD *)this) != 0 )
      {
        *a2 = (__int64)v8[2];
        return 0LL;
      }
    }
    else
    {
      v10 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) != 0 )
      {
        v11 = *(_QWORD *)(*((_QWORD *)this + 1) + 24LL);
        *((_QWORD *)this + 1) = v11;
        if ( v11 )
        {
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v11 + 40;
          if ( (v10 & 1) != 0 )
          {
            *(_DWORD *)this = v10 & 0xFFFFFFFE;
          }
          else if ( (v10 & 3) != 0 )
          {
            *(_DWORD *)this = v10 & 0xFFFFFFFC;
          }
        }
        else
        {
          v13 = v10 & 0xFFFFFFF8;
          *(_DWORD *)this = v13;
          if ( (v13 & 8) != 0
            && !(unsigned int)CIDLTreeTraversor::Next(
                                (CIDLMatchMany *)((char *)this + 32),
                                (struct CIDLNode **)this + 1) )
          {
            v15 = *((_QWORD *)this + 1);
            *((_QWORD *)this + 3) = 0LL;
            *((_QWORD *)this + 2) = v15 + 40;
          }
        }
      }
      else if ( (v10 & 8) != 0 )
      {
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), (struct CIDLNode **)this + 1) )
        {
          *(_DWORD *)this &= ~8u;
        }
        else
        {
          v16 = *((_QWORD *)this + 1);
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v16 + 40;
        }
      }
    }
  }
  return 2147500037LL;
}
