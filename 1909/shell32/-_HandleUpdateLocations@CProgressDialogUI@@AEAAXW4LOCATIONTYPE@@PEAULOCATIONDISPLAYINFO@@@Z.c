/*
 * XREFs of ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803A0A78
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18039FA64 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18039C98C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18039F7D8 (-_ConstrainLocations@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1803A0574 (-_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z.c)
 */

void __fastcall CProgressDialogUI::_HandleUpdateLocations(DirectUI::Element *a1, int a2, __int64 a3)
{
  const wchar_t *v6; // rcx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  CProgressDialogUI *v9; // rcx
  __int64 v10; // rax
  char *v11; // rbp
  const wchar_t *v12; // rcx
  char *v13; // rbx
  BOOL v14; // edi
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  CProgressDialogUI *v17; // rcx
  const wchar_t *v18; // rcx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  CProgressDialogUI *v21; // rcx
  __int64 v22; // rax
  const wchar_t *v23; // rcx
  BOOL v24; // ebx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  CProgressDialogUI *v27; // rcx
  const unsigned __int16 *v28; // rbp
  unsigned __int16 v29; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v31; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v32; // [rsp+28h] [rbp-40h] BYREF

  v32 = 0;
  v31 = a1;
  DirectUI::Element::StartDefer(a1, &v32);
  if ( a2 == 3 )
  {
    v28 = &pszStart;
    if ( *(_QWORD *)a3 )
      v28 = *(const unsigned __int16 **)a3;
    v29 = StrToID(L"XLocItemDisplay");
    Descendent = DirectUI::Element::FindDescendent(a1, v29);
    DirectUI::Element::SetContentString(Descendent, v28);
  }
  else
  {
    v6 = L"LocSourceDisplay";
    if ( a2 != 1 )
      v6 = L"LocDestDisplay";
    v7 = StrToID(v6);
    v8 = DirectUI::Element::FindDescendent(a1, v7);
    CProgressDialogUI::_FormattedSetContentString(v9, v8, *(char **)a3, 0);
    v10 = *(_QWORD *)(a3 + 8);
    v11 = (char *)&pszStart;
    v12 = L"LocSourcePath";
    v13 = (char *)&pszStart;
    v14 = v10 != 0;
    if ( v10 )
      v13 = *(char **)(a3 + 8);
    if ( a2 != 1 )
      v12 = L"LocDestPath";
    v15 = StrToID(v12);
    v16 = DirectUI::Element::FindDescendent(a1, v15);
    CProgressDialogUI::_FormattedSetContentString(v17, v16, v13, v14);
    v18 = L"XLocSourceDisplay";
    if ( a2 != 1 )
      v18 = L"XLocDestDisplay";
    v19 = StrToID(v18);
    v20 = DirectUI::Element::FindDescendent(a1, v19);
    CProgressDialogUI::_FormattedSetContentString(v21, v20, *(char **)a3, 0);
    v22 = *(_QWORD *)(a3 + 8);
    v23 = L"XLocSourcePath";
    v24 = v22 != 0;
    if ( v22 )
      v11 = *(char **)(a3 + 8);
    if ( a2 != 1 )
      v23 = L"XLocDestPath";
    v25 = StrToID(v23);
    v26 = DirectUI::Element::FindDescendent(a1, v25);
    CProgressDialogUI::_FormattedSetContentString(v27, v26, v11, v24);
  }
  CProgressDialogUI::_ConstrainLocations(a1);
  LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v31);
}
