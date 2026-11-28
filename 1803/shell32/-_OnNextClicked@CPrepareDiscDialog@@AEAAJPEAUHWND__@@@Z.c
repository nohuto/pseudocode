/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180409918
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180409B00 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1801644D8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x180164660 (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180166EB0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1801B3E24 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ @ 0x1804095B8 (-_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x180409620 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x180409A5C (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v7; // rbx
  BOOL IsUdfSelected; // eax
  const unsigned __int16 *v9; // r8
  BOOL v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  const EVENT_DESCRIPTOR *v13; // rcx
  int v14; // edx
  int v15; // ebp
  int v16; // r8d

  v4 = 0;
  v5 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v5);
  v7 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected((DirectUI::Element **)this);
  v9 = L"UDF";
  if ( !IsUdfSelected )
    v9 = L"JOLIET";
  if ( !(unsigned int)CFormatEngine::ValidateVolumeName(
                        *((CFormatEngine **)this + 1),
                        (const unsigned __int16 *)this + 18,
                        v9,
                        0LL,
                        v7,
                        1) )
    return 1;
  v10 = CPrepareDiscDialog::_IsUdfSelected((DirectUI::Element **)this);
  CDBurn_SetUserSelectedBurnMode(!v10, v11, v12);
  if ( v10 )
  {
    v13 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
    v14 = 4322;
  }
  else
  {
    v13 = &CDBurn_SQM_PrepareDisc_Mastered;
    v14 = 4321;
  }
  SHTraceSQMCount(v13, v14);
  if ( v10 )
  {
    v15 = 2;
    if ( CPrepareDiscDialog::_IsDiscPopulated(this)
      && ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x10031u) == 2 )
    {
      return 1;
    }
  }
  else
  {
    v15 = 3;
  }
  *((_DWORD *)this + 8) = v15;
  CPrepareDiscDialog::_UpdateVolumeLabel(this);
  if ( !v10 )
    CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (BYTE *)this + 36, v16);
  return v4;
}
