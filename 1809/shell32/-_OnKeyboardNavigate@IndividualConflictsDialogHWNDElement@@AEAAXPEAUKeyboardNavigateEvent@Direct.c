/*
 * XREFs of ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x180449640
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180444050 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804478EC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180447ABC (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180532E7C (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rdx
  DirectUI::Element *v5; // rcx
  char v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // edx
  int v9; // eax
  struct DirectUI::Element *v10; // rbx
  char v11; // r8
  DirectUI::Element *v12; // rcx
  char v13; // bl
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *AncestorElement; // rbx
  struct DirectUI::Element *v16; // [rsp+40h] [rbp+20h] BYREF

  v4 = *a2;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 44);
  v6 = 0;
  v16 = 0LL;
  if ( DirectUI::Element::IsDescendent(v5, v4) )
  {
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      v8 = *((_DWORD *)this + 100) - 1;
    }
    else
    {
      if ( *((_DWORD *)a2 + 8) != 3 )
      {
        if ( *((_DWORD *)a2 + 8) == 8 )
        {
          v11 = 1;
          goto LABEL_20;
        }
        if ( *((_DWORD *)a2 + 8) != 9 )
        {
          if ( *((_DWORD *)a2 + 8) != 10 )
          {
            if ( *((_DWORD *)a2 + 8) != 11 )
            {
              if ( *((_DWORD *)a2 + 8) == 12 )
              {
                v9 = *((_DWORD *)this + 105);
                v8 = v9 - 1;
                if ( !v9 )
                  v8 = 0;
              }
              else
              {
                if ( *((_DWORD *)a2 + 8) != 14 )
                  return;
                v7 = *((_DWORD *)this + 105);
                v8 = v7 + 1;
                if ( v7 >= *((_DWORD *)this + 100) - 1 )
                  v8 = *((_DWORD *)this + 100) - 1;
              }
              goto LABEL_26;
            }
            if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 48)) )
              v10 = (struct DirectUI::Element *)*((_QWORD *)this + 48);
            else
              v10 = (struct DirectUI::Element *)*((_QWORD *)this + 47);
LABEL_40:
            if ( v10 )
            {
              *((_BYTE *)a2 + 16) = 1;
              if ( *((_BYTE *)a2 + 36) )
              {
                (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 168LL))(v10);
                if ( v6 )
                {
                  AncestorElement = _FindAncestorElement(v10, IndividualConflictTileElement::Class);
                  *((_BYTE *)AncestorElement + 301) = 1;
                  DirectUI::Element::EnsureVisible(AncestorElement);
                  *((_BYTE *)AncestorElement + 301) = 0;
                }
              }
            }
            return;
          }
          v11 = 0;
LABEL_20:
          v8 = *((_DWORD *)this + 105);
LABEL_27:
          IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(this, v8, v11, &v16);
          v10 = v16;
          v6 = 1;
          goto LABEL_40;
        }
        if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 40)) )
        {
          v10 = (struct DirectUI::Element *)*((_QWORD *)this + 40);
          goto LABEL_40;
        }
LABEL_39:
        v10 = 0LL;
        goto LABEL_40;
      }
      v8 = 0;
    }
LABEL_26:
    v11 = *((_BYTE *)this + 424);
    goto LABEL_27;
  }
  if ( *a2 == *((struct DirectUI::Element **)this + 40) && *((_DWORD *)a2 + 8) == 11
    || (v12 = (DirectUI::Element *)*((_QWORD *)this + 48), *a2 == v12) && *((_DWORD *)a2 + 8) == 9
    || !DirectUI::Element::GetEnabled(v12)
    && *a2 == *((struct DirectUI::Element **)this + 47)
    && *((_DWORD *)a2 + 8) == 9 )
  {
    if ( *((_DWORD *)this + 100) )
    {
      v13 = *((_BYTE *)this + 424);
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, *((_DWORD *)this + 105));
      if ( v13 )
        v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
      else
        v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
      goto LABEL_40;
    }
    goto LABEL_39;
  }
}
