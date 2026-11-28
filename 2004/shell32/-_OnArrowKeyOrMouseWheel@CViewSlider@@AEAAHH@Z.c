/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1803BD53C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803BC438 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803BE998 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnArrowKeyOrMouseWheel(HWND *this, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  int v7; // eax
  int v8; // ebp
  int i; // ebx
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 160 - SendMessageW(this[7], 0x400u, 0LL, 0LL);
  if ( v5 == dword_1806DA89C )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_5:
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + v6 + 28);
    goto LABEL_12;
  }
  if ( v5 == dword_1806DA898 )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_5;
  }
  if ( v5 == HIDWORD(qword_1806DA890) )
  {
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  else
  {
    v7 = qword_1806DA890;
    if ( v5 == (_DWORD)qword_1806DA890 )
    {
      v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 20);
    }
    else if ( v5 > dword_1806DA88C || a2 )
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
  for ( i = v5 + (a2 != 0 ? 1 : -1); i <= 160; i += a2 != 0 ? 1 : -1 )
  {
    if ( i < 0 )
    {
      i = 0;
      goto LABEL_22;
    }
    CViewSlider::_UpdatePosition((CViewSlider *)this, 160 - i, 0, &v11);
    if ( v11 )
      goto LABEL_22;
  }
  i = 160;
LABEL_22:
  if ( i != v5 )
  {
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - i);
  }
  return v4;
}
