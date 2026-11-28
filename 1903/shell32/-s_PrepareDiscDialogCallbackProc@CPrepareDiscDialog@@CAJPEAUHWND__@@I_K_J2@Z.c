/*
 * XREFs of ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18047B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18047AF28 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnDialogDestroyed@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18047B1C4 (-_OnDialogDestroyed@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18047B2A8 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc(
        HWND hWnd,
        HWND a2,
        __int64 a3,
        __int64 a4,
        CPrepareDiscDialog *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 2 )
    {
      if ( a3 == 1 )
        return (unsigned int)CPrepareDiscDialog::_OnNextClicked(a5, hWnd);
    }
    else if ( (_DWORD)a2 == 5 )
    {
      CPrepareDiscDialog::_OnDialogDestroyed((DirectUI::Element **)a5, a2);
    }
  }
  else
  {
    CPrepareDiscDialog::_OnDialogCreated(a5, hWnd);
  }
  return v5;
}
