/*
 * XREFs of ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802DD0D0
 * Callers:
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x1802E24BC (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E5A88 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802D8BE4 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall COperationStatusTile::_FindLastLocationTarget(COperationStatusTile *this, struct DirectUI::Element *a2)
{
  char *v2; // rbp
  _DWORD *Children; // rax
  _DWORD *v5; // rsi
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  DirectUI::Element *v8; // rdi
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 392;
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v5 = Children;
  if ( Children )
  {
    LODWORD(v6) = *Children & 0xFFFFFFF;
    if ( (_DWORD)v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v6 = (unsigned int)(v6 - 1);
        v8 = *(DirectUI::Element **)&v7[2 * v6];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !(_DWORD)v6 )
          goto LABEL_14;
      }
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
      *((_QWORD *)v2 + 1) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)v2) < 0 )
        *((_QWORD *)v2 + 1) = 0LL;
    }
  }
LABEL_14:
  CValuePtr::Release(&v9);
}
