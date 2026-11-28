/*
 * XREFs of ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CD300
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CCE0C (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1803CD140 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1803CDAC8 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x1803CDC3C (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1803CDC88 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

LRESULT __fastcall CRatingsControl::_OnKeyDown(
        CRatingsControl *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // r10d
  unsigned int *v10; // rax
  int v11; // ecx
  unsigned int *v12; // r9
  int v13; // edx
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, bool); // rbx
  SHORT KeyState; // ax
  unsigned int v19; // edx
  unsigned int v20; // r10d
  unsigned int *v21; // rax
  unsigned int *v22; // r9
  unsigned int v23; // edx
  int v24; // edx
  int v26; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( wParam > 0x75 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( (unsigned int)wParam > 0x25 )
  {
    if ( (_DWORD)wParam != 39 )
    {
      if ( (unsigned int)wParam <= 0x2F )
        return DefWindowProcW(hWnd, Msg, wParam, lParam);
      if ( (unsigned int)wParam <= 0x35 )
      {
        v19 = wParam - 48;
      }
      else
      {
        if ( (unsigned int)wParam <= 0x5F )
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
        if ( (unsigned int)wParam > 0x65 )
        {
          if ( (_DWORD)wParam != 117 )
            return DefWindowProcW(hWnd, Msg, wParam, lParam);
          goto LABEL_33;
        }
        v19 = wParam - 96;
      }
      CRatingsControl::_KeyDownSetStars(this, v19);
      return v5;
    }
    CRatingsControl::_SetDesiredState(this, 4, 4);
    v20 = *((_DWORD *)this + 62);
    v21 = (unsigned int *)&unk_18063A2CC;
    v11 = 5;
    v22 = (unsigned int *)&unk_18063A2CC;
    v23 = 5;
    do
    {
      if ( v20 >= *v22 )
        break;
      --v23;
      --v22;
    }
    while ( v23 );
    if ( v23 >= 5 || (*((_BYTE *)this + 232) & 2) != 0 )
      return v5;
    v24 = 5;
    do
    {
      if ( v20 >= *v21 )
        break;
      --v24;
      --v21;
    }
    while ( v24 );
    v15 = v24 + 1;
LABEL_24:
    if ( v15 <= 5 )
      v11 = v15;
    v26 = dword_18063A2A0[v11];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v26);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v26);
    return v5;
  }
  switch ( (_DWORD)wParam )
  {
    case 0x25:
      CRatingsControl::_SetDesiredState(this, 4, 4);
      v9 = *((_DWORD *)this + 62);
      v10 = (unsigned int *)&unk_18063A2CC;
      v11 = 5;
      v12 = (unsigned int *)&unk_18063A2CC;
      v13 = 5;
      do
      {
        if ( v9 >= *v12 )
          break;
        --v13;
        --v12;
      }
      while ( v13 );
      if ( !v13 || (*((_BYTE *)this + 232) & 2) != 0 )
        return v5;
      v14 = 5;
      do
      {
        if ( v9 >= *v10 )
          break;
        --v14;
        --v10;
      }
      while ( v14 );
      v15 = v14 - 1;
      goto LABEL_24;
    case 9:
LABEL_33:
      v16 = *((_QWORD *)this + 11);
      if ( v16 )
      {
        v17 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v16 + 48LL);
        KeyState = GetKeyState(16);
        v17(v16, KeyState >= 0);
      }
      return v5;
    case 0xD:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      v8 = *((_QWORD *)this + 11);
      *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
      break;
    case 0x1B:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        CRatingsControl::_SetStars(this, (CRatingsControl *)((char *)this + 252));
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 252));
        *((_DWORD *)this + 65) = 0;
      }
      v7 = *((_QWORD *)this + 11);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      break;
    case 0x20:
      CRatingsControl::_SetDesiredState(this, 4, 4);
      return v5;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return v5;
}
