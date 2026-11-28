/*
 * XREFs of ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18038E4C8
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18038E988 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x18038CBF0 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x18038F1CC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x18038F23C (-_SetWindowCaption@@YAJPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitFileConflictUI(CConflictResolutionDlg *this)
{
  int v2; // edi
  int v3; // esi
  int v4; // ecx
  unsigned int v5; // edx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h]
  DirectUI::Element *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(*((_QWORD *)this + 45) + 12LL) - 1;
  if ( !v4 )
  {
    v3 = 6;
    v5 = 17027;
    goto LABEL_5;
  }
  if ( v4 == 1 )
  {
    v3 = 3;
    v5 = 17024;
LABEL_5:
    _SetWindowCaption(*((HWND *)this + 31), v5);
    _SetElement(*((struct DirectUI::Element **)this + 33), L"txtInstruction", 0x4281u);
    _SetElement(*((struct DirectUI::Element **)this + 33), L"txtDescription", 0x4282u);
  }
  if ( *((_BYTE *)this + 341) )
  {
    v6 = *((_QWORD *)this + 46);
    v7 = *((_QWORD *)this + 32);
    v10 = 0LL;
    v2 = CItemTile::Create(v7, v3, -1, v6, *((_QWORD *)this + 35), v9, &v10);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*((DirectUI::Element **)this + 35), v10);
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 39), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 40), &pszStart);
  return (unsigned int)v2;
}
