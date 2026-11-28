/*
 * XREFs of ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800341E8
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x180032508 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180036D70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800948C8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLNode::_RemoveData(CIDLNode *this, __int64 a2)
{
  unsigned int v2; // r8d
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  HANDLE ProcessHeap; // rax

  v2 = -2147467259;
  if ( a2 == *((_QWORD *)this + 6) )
  {
    *((_QWORD *)this + 6) = 0LL;
    return 0;
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 40);
    v4 = 0LL;
    while ( 1 )
    {
      if ( v4 )
      {
        v4 = (_QWORD *)*v4;
      }
      else
      {
        if ( !v3 )
          return v2;
        v4 = (_QWORD *)*v3;
      }
      if ( !v4 )
        break;
      if ( v4[2] == a2 )
      {
        v5 = (_QWORD *)*v3;
        v6 = 0LL;
        while ( v5 )
        {
          if ( v5 == v4 )
          {
            v7 = (_QWORD *)*v4;
            if ( v6 )
              *v6 = v7;
            else
              *v3 = v7;
            *v4 = 0LL;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v5);
            return 0;
          }
          v6 = v5;
          v5 = (_QWORD *)*v5;
        }
        return 0;
      }
    }
  }
  return v2;
}
