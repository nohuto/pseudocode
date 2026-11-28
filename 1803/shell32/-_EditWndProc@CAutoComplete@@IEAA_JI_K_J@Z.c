/*
 * XREFs of ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD89C
 * Callers:
 *     ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC900 (-s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x180081FD4 (DefSubclassProc.c)
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CC918 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDC0C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDD10 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800CE798 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800CE7D0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800CE980 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800CEAD4 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800CEFF8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800CF5B8 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x180312DEC (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 */

LRESULT __fastcall CAutoComplete::_EditWndProc(CAutoComplete *this, UINT a2, CAutoComplete *a3, struct _DPA *a4)
{
  LRESULT v4; // rbx
  WPARAM v6; // rsi
  CAutoComplete *v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, WPARAM, struct _DPA *); // rax
  __int64 v10; // rdi
  HWND v12; // rcx
  int v13; // r14d
  HWND v14; // rbx
  HWND v15; // rcx
  HWND v16; // rcx
  LRESULT v17; // rsi
  __int64 v18; // rcx
  HWND v19; // rcx
  HWND v20; // rcx

  v4 = 0LL;
  v6 = (WPARAM)a3;
  v8 = this;
  if ( a2 <= 0x100 )
  {
    if ( a2 != 256 )
    {
      switch ( a2 )
      {
        case 2u:
          v14 = (HWND)*((_QWORD *)this + 140);
          CAutoComplete::Cleanup(this);
          return DefSubclassProc(v14, 2u, v6, (LPARAM)a4);
        case 3u:
          v15 = (HWND)*((_QWORD *)this + 159);
          if ( v15 && IsWindowVisible(v15) )
            CAutoComplete::_PositionDropDown(v8);
          goto LABEL_11;
        case 7u:
LABEL_11:
          v9 = (__int64 (__fastcall *)(__int64, _QWORD, WPARAM, struct _DPA *))qword_1805F9938;
          v10 = *((_QWORD *)v8 + 140);
          if ( qword_1805F9938 == -1 )
          {
            GetProcFromComCtl32((FARPROC *)&qword_1805F9938, (const CHAR *)0x19D);
            v9 = (__int64 (__fastcall *)(__int64, _QWORD, WPARAM, struct _DPA *))qword_1805F9938;
          }
          if ( v9 )
            return v9(v10, a2, v6, a4);
          return v4;
        case 8u:
          if ( *((CAutoComplete **)this + 140) == a3 || !*((_QWORD *)this + 159) || GetFocus() == *((HWND *)this + 159) )
            goto LABEL_11;
          this = v8;
          break;
        case 0xCu:
          if ( (*((_BYTE *)this + 1316) & 2) != 0 )
            goto LABEL_11;
          break;
        case 0x30u:
          *((_QWORD *)this + 142) = a3;
          if ( *((_QWORD *)this + 159) )
          {
            CAutoComplete::_StopSearch(this);
            CAutoComplete::_HideDropDown(v8);
            DestroyWindow(*((HWND *)v8 + 159));
            *((_QWORD *)v8 + 159) = 0LL;
            CAutoComplete::_SeeWhatsEnabled(v8);
          }
          goto LABEL_11;
        case 0x87u:
          v12 = (HWND)*((_QWORD *)this + 159);
          if ( !v12 || (v13 = 1, !IsWindowVisible(v12)) )
            v13 = 0;
          if ( v6 == 9 )
          {
            if ( (*((_BYTE *)v8 + 1248) & 0x10) == 0 || GetKeyState(17) < 0 || !v13 )
              goto LABEL_11;
            return 2LL;
          }
          else
          {
            if ( v6 != 27 || !v13 )
              goto LABEL_11;
            return 4LL;
          }
        default:
          goto LABEL_10;
      }
LABEL_45:
      CAutoComplete::_HideDropDown(this);
      goto LABEL_11;
    }
    if ( a3 == (CAutoComplete *)9 )
    {
      v16 = (HWND)*((_QWORD *)this + 159);
      if ( !v16 || !IsWindowVisible(v16) || GetKeyState(17) < 0 )
        return 0LL;
      v6 = 38LL;
      if ( GetKeyState(16) >= 0 )
        v6 = 40LL;
    }
    if ( (unsigned int)CAutoComplete::_OnKeyDown(v8, v6) )
    {
      if ( v6 != 46 )
        goto LABEL_11;
      v4 = DefSubclassProc(*((HWND *)v8 + 140), 0x100u, 0x2EuLL, (LPARAM)a4);
      CAutoComplete::_StartCompletion(v8, 0, 0);
      return v4;
    }
    return 0LL;
  }
  switch ( a2 )
  {
    case 0x102u:
      return CAutoComplete::_OnChar(this, (WPARAM)a3, (LPARAM)a4);
    case 0x113u:
      if ( a3 == this )
      {
        v20 = (HWND)*((_QWORD *)this + 159);
        if ( v20 && !IsWindowVisible(v20) )
          CAutoComplete::_ShowDropDown(v8);
        KillTimer(*((HWND *)v8 + 140), (UINT_PTR)v8);
      }
      goto LABEL_11;
    case 0x203u:
      if ( (*((_BYTE *)this + 1244) & 1) == 0 )
        goto LABEL_11;
      SendMessageW(*((HWND *)this + 140), 0xD0u, 0LL, *((_QWORD *)this + 157));
      v4 = DefSubclassProc(*((HWND *)v8 + 140), 0x203u, v6, (LPARAM)a4);
      SendMessageW(*((HWND *)v8 + 140), 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      return v4;
    case 0x20Au:
      v19 = (HWND)*((_QWORD *)this + 159);
      if ( !v19 || !IsWindowVisible(v19) )
        goto LABEL_11;
      SendMessageW(*((HWND *)v8 + 160), 0x20Au, v6, (LPARAM)a4);
      return 0LL;
    case 0x282u:
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 == 4 )
          *((_DWORD *)this + 311) &= ~0x40u;
        goto LABEL_11;
      }
      *((_DWORD *)this + 311) |= 0x40u;
      goto LABEL_45;
  }
  if ( a2 != 768 && (a2 <= 0x301 || a2 > 0x303) )
  {
LABEL_10:
    if ( a2 != *((_DWORD *)this + 334) )
      goto LABEL_11;
    CAutoComplete::_OnSearchComplete(this, a3, a4);
    return 0LL;
  }
  v17 = DefSubclassProc(*((HWND *)this + 140), a2, (WPARAM)a3, (LPARAM)a4);
  if ( a2 == 770 )
    CAutoComplete::_PasteItemsIfNoText(v8);
  v18 = *((_QWORD *)v8 + 8);
  if ( v18 && !*(_DWORD *)(v18 + 24) )
    CAutoComplete::_StartCompletion(v8, 1, 0);
  return v17;
}
