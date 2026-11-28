/*
 * XREFs of ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x6993CC63
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AAEXXZ @ 0x69964531 (-_FreshenUp@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Deregister@CAnyAlias@@UAEHXZ @ 0x698D1AC0 (-Deregister@CAnyAlias@@UAEHXZ.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z @ 0x698E48CF (--_G-$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QAEPAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x698E7859 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QAEPAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ?IsDead@CCollapsingClient@@UBEHXZ @ 0x6993E630 (-IsDead@CCollapsingClient@@UBEHXZ.c)
 */

int __stdcall CChangeNotify::_FreshenClients<CAnyAlias>(unsigned int *a1)
{
  unsigned int *v1; // edi
  int result; // eax
  CChangeNotify *v3; // esi
  int IsDead; // eax
  int v5; // eax
  char *v6; // eax
  int v7; // ecx
  unsigned int *v8; // [esp+10h] [ebp-14h] BYREF
  CChangeNotify *v9; // [esp+14h] [ebp-10h]
  int (__thiscall *v10)(CChangeNotify **); // [esp+18h] [ebp-Ch]
  int i; // [esp+1Ch] [ebp-8h]

  v1 = a1;
  result = 0;
  v8 = a1;
  v3 = 0;
LABEL_2:
  for ( i = result; ; result = i )
  {
    if ( v3 )
    {
      v3 = *(CChangeNotify **)v3;
      goto LABEL_5;
    }
    if ( !v1 )
      break;
    v3 = (CChangeNotify *)*v1;
LABEL_5:
    v9 = v3;
    if ( !v3 )
      return result;
    v10 = (int (__thiscall *)(CChangeNotify **))**((_DWORD **)v3 + 1);
    if ( (char *)v10 == (char *)CCollapsingClient::IsDead )
      IsDead = CCollapsingClient::IsDead((CChangeNotify *)((char *)v3 + 4));
    else
      IsDead = v10((CChangeNotify **)v3 + 1);
    if ( !IsDead
      || ((v10 = *(int (__thiscall **)(CChangeNotify **))(*((_DWORD *)v3 + 1) + 4), v10 != CAnyAlias::Deregister)
        ? (v5 = v10((CChangeNotify **)v3 + 1))
        : (v5 = CAnyAlias::Deregister((CChangeNotify **)v3 + 1)),
          !v5) )
    {
      result = i + 1;
      goto LABEL_2;
    }
    v6 = (char *)CLinkedWalk<CAnyAlias>::Remove(&v8);
    if ( v6 )
      CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v6, v7);
    v3 = v9;
    v1 = v8;
  }
  return result;
}
