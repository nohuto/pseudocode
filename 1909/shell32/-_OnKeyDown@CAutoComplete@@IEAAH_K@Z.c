/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D4018
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D3D4C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800D1F04 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800D3C64 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D4260 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800D457C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800D4A04 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1800D4F68 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4FAC (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x1803798C0 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x18037A190 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x18037A2C4 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18037A910 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x18037AD20 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, unsigned __int64 a2)
{
  __int64 v2; // rax
  WPARAM v3; // rbx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND v8; // rcx
  HWND v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  int v12; // esi
  HWND v13; // rcx
  LPARAM v14; // r9
  UINT v15; // edx
  int v16; // eax
  HWND v17; // rcx
  WPARAM v18; // r8
  const unsigned __int16 *v19; // rdx
  WPARAM v20; // r8
  CAutoComplete *v21; // rcx
  int appended; // eax
  HWND v23; // rcx
  int v24; // eax
  int v25; // edx
  CAutoComplete *v26; // rcx
  int v27; // eax
  HWND v28; // rcx
  HWND v29; // rcx
  unsigned int v30; // ebx
  HWND v31; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v33; // rax
  HWND v34; // rcx
  HWND v35; // rcx
  const WCHAR *v36; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h]
  int v40; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v41[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 9);
  v3 = a2;
  if ( v2 && *(_DWORD *)(v2 + 24) || a2 > 0x28 )
    return 1LL;
  if ( (_DWORD)a2 == 8 )
  {
    if ( GetKeyState(17) < 0 )
    {
      v35 = (HWND)*((_QWORD *)this + 141);
      wParam[0] = 0xFFFFFFFF00000000uLL;
      SendMessageW(v35, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
      if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
        return 0LL;
      CAutoComplete::_GetEditText(this);
      v36 = (const WCHAR *)*((_QWORD *)this + 144);
      if ( v36 )
      {
        v27 = CAutoComplete::EditWordBreakProcW(v36, wParam[0], LODWORD(wParam[0]) + 1, 0);
        v28 = (HWND)*((_QWORD *)this + 141);
        LODWORD(wParam[0]) = v27;
        SendMessageW(v28, 0xB1u, v27, SHIDWORD(wParam[0]));
        v13 = (HWND)*((_QWORD *)this + 141);
        v14 = (LPARAM)&pszStart;
        v15 = 194;
        goto LABEL_54;
      }
    }
    return 1LL;
  }
  if ( (_DWORD)a2 == 13 )
  {
    if ( GetKeyState(17) < 0 )
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v33 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v33);
    }
    else
    {
      *((_DWORD *)this + 280) = 0;
      if ( !*((_BYTE *)this + 1392) )
        SendMessageW(*((HWND *)this + 141), 0xB1u, 0LL, -1LL);
    }
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    v6 = (HWND)*((_QWORD *)this + 161);
    if ( v6 )
    {
      v7 = SendMessageW(v6, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v7 != -1 )
      {
        v34 = (HWND)*((_QWORD *)this + 160);
        if ( v34 )
        {
          if ( IsWindowVisible(v34) )
          {
            CAutoComplete::_GetItem(this, v7, v41, 2084, 0);
            SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 338), 0LL, (LPARAM)v41);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v8 = (HWND)*((_QWORD *)this + 142);
    if ( v8 )
      SendMessageW(v8, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( (_DWORD)a2 != 27 )
  {
    if ( (_DWORD)a2 != 33 )
    {
      if ( (_DWORD)a2 == 34 )
        goto LABEL_22;
      if ( (unsigned int)a2 <= 0x22 )
        return 1LL;
      if ( (unsigned int)a2 <= 0x24 )
      {
        *((_DWORD *)this + 280) = 0;
        return 1LL;
      }
      if ( (_DWORD)a2 != 38 )
      {
        if ( (_DWORD)a2 != 40 )
          return 1LL;
LABEL_22:
        if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v9 = (HWND)*((_QWORD *)this + 160);
        if ( v9 && IsWindowVisible(v9) )
        {
          if ( *((_QWORD *)this + 150) )
          {
            v10 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
            v11 = (HWND)*((_QWORD *)this + 161);
            v12 = v10;
            if ( v10 == -1 )
            {
              v40 = 15;
              v39 = 3;
              SendMessageW(v11, 0x102Bu, 0LL, (LPARAM)&lParam);
              v13 = (HWND)*((_QWORD *)this + 161);
              v14 = 0LL;
              v15 = 4115;
LABEL_54:
              v20 = 0LL;
              goto LABEL_55;
            }
            v16 = SendMessageW(v11, 0x1004u, 0LL, 0LL);
            v17 = (HWND)*((_QWORD *)this + 161);
            if ( v12 == v16 - 1 )
            {
              v18 = v12;
LABEL_33:
              v39 = 0;
              v40 = 15;
              SendMessageW(v17, 0x102Bu, v18, (LPARAM)&lParam);
              v19 = (const unsigned __int16 *)*((_QWORD *)this + 144);
              if ( v19 )
                CAutoComplete::_SetEditText(this, v19);
              v13 = (HWND)*((_QWORD *)this + 141);
              v14 = 2084LL;
              v20 = 2084LL;
              v15 = 177;
              goto LABEL_55;
            }
            goto LABEL_36;
          }
          return 0LL;
        }
        if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
        {
          if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v21, 0);
          return !appended;
        }
        goto LABEL_53;
      }
    }
    if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v23 = (HWND)*((_QWORD *)this + 160);
    if ( v23 && IsWindowVisible(v23) )
    {
      v24 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v17 = (HWND)*((_QWORD *)this + 161);
      if ( !v24 )
      {
        v18 = 0LL;
        goto LABEL_33;
      }
      if ( v24 == -1 )
      {
        v40 = 15;
        v39 = 3;
        v3 = (int)(SendMessageW(v17, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 161), 0x102Bu, v3, (LPARAM)&lParam);
        v15 = 4115;
        goto LABEL_37;
      }
LABEL_36:
      SendMessageW(v17, 0x100u, v3, 0LL);
      v15 = 257;
LABEL_37:
      v13 = (HWND)*((_QWORD *)this + 161);
      v20 = v3;
      v14 = 0LL;
LABEL_55:
      SendMessageW(v13, v15, v20, v14);
      return 0LL;
    }
    if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
    {
      if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v26, v25);
      return !appended;
    }
LABEL_53:
    CAutoComplete::_StartCompletion(this, 0, 1);
    return 0LL;
  }
  v29 = (HWND)*((_QWORD *)this + 160);
  if ( !v29 || (v30 = 0, !IsWindowVisible(v29)) )
    v30 = 1;
  CAutoComplete::_StopSearch((unsigned __int16 **)this);
  CAutoComplete::_HideDropDown(this);
  v31 = (HWND)*((_QWORD *)this + 142);
  if ( v31 )
    SendMessageW(v31, 0x14Fu, 0LL, 0LL);
  return v30;
}
