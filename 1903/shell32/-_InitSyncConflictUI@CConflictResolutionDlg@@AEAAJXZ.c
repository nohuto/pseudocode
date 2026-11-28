/*
 * XREFs of ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803FCD7C
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803FC6B4 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x1803FA6AC (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803FCB6C (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x1803FCFFC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x1803FD078 (-_SetWindowCaption@@YAJPEAUHWND__@@I@Z.c)
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z @ 0x1803FD0F0 (-_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitSyncConflictUI(CConflictResolutionDlg *this, unsigned int a2)
{
  __int64 v2; // rax
  int v3; // edi
  HWND v5; // rcx
  unsigned int v6; // r9d
  struct DirectUI::Element *v7; // rcx
  int v8; // edx
  __int64 v10; // [rsp+28h] [rbp-20h]
  DirectUI::Element *v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 46);
  v3 = 0;
  v5 = (HWND)*((_QWORD *)this + 32);
  v6 = *(_DWORD *)(v2 + 20);
  if ( v6 <= 1 )
    _SetWindowCaption(v5, 0x4286u);
  else
    _SetWindowCaptionWithProgress(v5, a2, *(_DWORD *)(v2 + 16), v6);
  v11 = 0LL;
  v7 = (struct DirectUI::Element *)*((_QWORD *)this + 34);
  if ( *((_DWORD *)this + 86) != 2 )
  {
    _SetElement(v7, L"txtInstruction", 0x428Bu);
    _SetElement(*((struct DirectUI::Element **)this + 34), L"txtDescription", 0x428Cu);
    if ( !*((_BYTE *)this + 349) )
      goto LABEL_13;
    v8 = 9;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 348) )
  {
    _SetElement(v7, L"txtInstruction", 0x4289u);
    _SetElement(*((struct DirectUI::Element **)this + 34), L"txtDescription", 0x428Au);
    goto LABEL_13;
  }
  _SetElement(v7, L"txtInstruction", 0x4287u);
  _SetElement(*((struct DirectUI::Element **)this + 34), L"txtDescription", 0x4288u);
  if ( *((_BYTE *)this + 349) )
  {
    v8 = 8;
LABEL_11:
    v3 = CItemTile::Create(*((_QWORD *)this + 33), v8, -1, *((_QWORD *)this + 47), *((_QWORD *)this + 36), v10, &v11);
    if ( v3 >= 0 )
      v3 = DirectUI::Element::Add(*((DirectUI::Element **)this + 36), v11);
  }
LABEL_13:
  if ( *((_BYTE *)this + 350) )
  {
    v3 = CItemTile::Create(*((_QWORD *)this + 33), 10, -1, *((_QWORD *)this + 47), *((_QWORD *)this + 36), v10, &v11);
    if ( v3 >= 0 )
      v3 = DirectUI::Element::Add(*((DirectUI::Element **)this + 36), v11);
  }
  if ( (unsigned int)CConflictResolutionDlg::_InitResolveWith((DirectUI::Element **)this) )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 40), &pszStart);
  return (unsigned int)v3;
}
