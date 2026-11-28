/*
 * XREFs of ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180397590
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18039721C (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180397344 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180397500 (-_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInsertDiscDialog::s_InsertDiscDialogCallbackProc(
        CInsertDiscDialog *a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        CInsertDiscDialog *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 5 )
    {
      CInsertDiscDialog::_OnDialogDestroyed(a5, a2);
    }
    else if ( (_DWORD)a2 == 3 )
    {
      CInsertDiscDialog::_ShowHelp(a1, a2);
    }
  }
  else
  {
    return (unsigned int)CInsertDiscDialog::_OnDialogCreated(a5, (HWND)a1);
  }
  return v5;
}
