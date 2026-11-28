/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802DC50C
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802D0280 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800121C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019258 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18022BC98 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1802CA254 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802D4790 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1802DDBFC (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1802DEE68 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1802E19E8 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  unsigned int v2; // edi
  __int64 *v5; // rbx
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rax
  __int64 v15; // r9
  bool v16; // dl
  unsigned int i; // r8d
  struct DirectUI::Element *Root; // rax
  __int64 v19; // rax
  unsigned int v20; // ebx
  HWND v21; // rax
  HWND Parent; // rax
  DirectUI::Element *v23; // rsi
  unsigned __int16 ID; // bx
  unsigned __int16 v25; // bx
  __int64 (__fastcall *v27)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 32));
LABEL_27:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v27 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, &v27) )
      {
        if ( ((*((_DWORD *)a2 + 8) - 8) & 0xFFFFFFFD) == 0 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)a2);
        return v2;
      }
      v6 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v7 = StrToID(L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(this[19], v7);
        v9 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
        LOBYTE(v2) = DirectUI::Element::GetSelected(v9);
        this[47] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                          v2,
                                          *((unsigned int *)a2 + 8));
        v10 = *((_DWORD *)a2 + 8);
        if ( (v10 & 1) != 0 )
        {
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            (unsigned __int8)v2);
          v10 = *((_DWORD *)a2 + 8);
        }
        v11 = (unsigned int)(((v10 - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_19:
        COperationStatusTile::_SetStateMachineUserEvent(this, v11);
        LOBYTE(v2) = 1;
        return v2;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v12 = StrToID(L"eltInterruptDoForAll");
        v13 = DirectUI::Element::FindDescendent(this[19], v12);
        if ( v13 )
        {
          v14 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v13);
          **((_DWORD **)a2 + 4) = DirectUI::Element::GetSelected(v14);
        }
        v15 = *((_QWORD *)a2 + 4);
        v16 = 0;
        this[47] = (DirectUI::Element *)v15;
        for ( i = 0; i < *(_DWORD *)(v15 + 16); v16 = *(_DWORD *)(*(_QWORD *)(v15 + 8) + 4LL * i++) == 4 )
        {
          if ( v16 )
            break;
        }
        v11 = 2 - (unsigned int)v16;
        goto LABEL_19;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v19 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v20 = *((_DWORD *)this + 24);
        v21 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 360LL))(v19);
        Parent = GetParent(v21);
        PostMessageW(Parent, 0x8000u, 0LL, v20);
      }
      else
      {
        v27 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
        if ( operator==(v5, &v27) )
        {
          v23 = *(DirectUI::Element **)a2;
          ID = DirectUI::Element::GetID(v23);
          if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
          {
            COperationStatusTile::_CancelCore((__int64)this, 0);
            goto LABEL_27;
          }
          v25 = DirectUI::Element::GetID(v23);
          if ( v25 == (unsigned __int16)StrToID(L"eltPauseButton") )
          {
            COperationStatusTile::_SetStateMachineUserEvent(this, 0LL);
            goto LABEL_27;
          }
        }
      }
    }
  }
  return v2;
}
