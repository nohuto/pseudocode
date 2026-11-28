/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x180389E4C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180388DA8 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x18038B280 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnArrowKeyOrMouseWheel(HWND *this, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  int i; // ebx
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 160 - SendMessageW(this[7], 0x400u, 0LL, 0LL);
  if ( v5 == dword_18067FF7C )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_5:
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + v6 + 28);
    goto LABEL_12;
  }
  if ( v5 == dword_18067FF78 )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_5;
  }
  if ( v5 == HIDWORD(qword_18067FF70) )
  {
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  else
  {
    v7 = qword_18067FF70;
    if ( v5 == (_DWORD)qword_18067FF70 )
    {
      v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 20);
    }
    else if ( v5 > dword_18067FF6C || a2 )
    {
      goto LABEL_14;
    }
  }
LABEL_12:
  if ( v7 != -1 )
  {
    v8 = 160 - v7;
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - v7);
    CViewSlider::_UpdatePosition((CViewSlider *)this, v8, 0, 0LL);
    return v4;
  }
LABEL_14:
  v11 = 0;
  for ( i = v5 + (a2 != 0 ? 1 : -1); ; i += a2 != 0 ? 1 : -1 )
  {
    if ( i > 160 )
    {
      i = 160;
      goto LABEL_23;
    }
    if ( i < 0 )
      break;
    CViewSlider::_UpdatePosition((CViewSlider *)this, 160 - i, 0, &v11);
    if ( v11 )
      break;
  }
  if ( i <= -1 )
    i = 0;
LABEL_23:
  if ( i != v5 )
  {
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - i);
  }
  return v4;
}
