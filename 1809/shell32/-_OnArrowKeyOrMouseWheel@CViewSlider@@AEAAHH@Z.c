/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x18038B85C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18038A7B8 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x18038CC8C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnArrowKeyOrMouseWheel(HWND *this, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  int v9; // r15d
  int v10; // ebx
  int i; // r14d
  int v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 160 - SendMessageW(this[7], 0x400u, 0LL, 0LL);
  if ( v5 == dword_18067CAAC )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_5:
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + v6 + 28);
    goto LABEL_12;
  }
  if ( v5 == dword_18067CAA8 )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_5;
  }
  if ( v5 == HIDWORD(qword_18067CAA0) )
  {
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  else
  {
    v7 = qword_18067CAA0;
    if ( v5 == (_DWORD)qword_18067CAA0 )
    {
      v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 20);
    }
    else if ( v5 > dword_18067CA9C || a2 )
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
  v13 = 0;
  v9 = a2 != 0 ? 1 : -1;
  v10 = v9 + v5;
  for ( i = 160 - (v9 + v5); ; i -= v9 )
  {
    if ( v10 > 160 )
    {
      v10 = 160;
      goto LABEL_23;
    }
    if ( v10 < 0 )
      break;
    CViewSlider::_UpdatePosition((CViewSlider *)this, i, 0, &v13);
    if ( v13 )
      break;
    v10 += v9;
  }
  if ( v10 <= -1 )
    v10 = 0;
LABEL_23:
  if ( v10 != v5 )
  {
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - v10);
  }
  return v4;
}
