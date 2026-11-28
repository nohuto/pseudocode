/*
 * XREFs of ?UIActivateIO@CPropertyControlBase@@UEAAJHPEAUtagMSG@@@Z @ 0x180379100
 * Callers:
 *     ?UIActivateIO@CTextPropertyControl@@UEAAJHPEAUtagMSG@@@Z @ 0x1802618F0 (-UIActivateIO@CTextPropertyControl@@UEAAJHPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::UIActivateIO(CPropertyControlBase *this, int a2, struct tagMSG *a3)
{
  HWND v4; // rcx

  if ( a2 && (*((_BYTE *)this + 88) & 2) == 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 8);
    if ( !v4 )
      v4 = (HWND)*((_QWORD *)this + 7);
    SetFocus(v4);
  }
  return 0LL;
}
