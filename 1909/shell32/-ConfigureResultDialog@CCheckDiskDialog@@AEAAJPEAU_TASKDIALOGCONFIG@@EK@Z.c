/*
 * XREFs of ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x1801F9ABC
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1801FEA70 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureResultDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3,
        unsigned int a4)
{
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  int v13; // ecx
  unsigned __int64 v14; // rax

  memset_0(a2, 0, sizeof(struct _TASKDIALOGCONFIG));
  a2->cbSize = 160;
  a2->dwFlags = 1;
  a2->hwndParent = (HWND)*((_QWORD *)this + 2);
  a2->hInstance = g_hinst;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_ResultTaskDialogCallback;
  a2->dwCommonButtons = 32;
  a2->lpCallbackData = (LONG_PTR)this;
  if ( a4 > 8 )
  {
    v9 = a4 - 9;
    if ( !v9 )
    {
      a2->pszMainInstruction = (PCWSTR)28862;
      v8 = 28863LL;
      goto LABEL_29;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      a2->pszMainInstruction = (PCWSTR)28866;
      v8 = 28867LL;
      goto LABEL_29;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      a2->pszMainInstruction = (PCWSTR)28868;
      v8 = 28869LL;
      goto LABEL_29;
    }
    v12 = v11 - 1;
    if ( !v12 )
      goto LABEL_25;
    if ( v12 == 1 )
    {
      v8 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28886;
      v14 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28885;
LABEL_21:
      a2->pszMainInstruction = (PCWSTR)v14;
      goto LABEL_29;
    }
    goto LABEL_16;
  }
  if ( a4 == 8 )
    goto LABEL_25;
  if ( !a4 )
    goto LABEL_10;
  if ( a4 > 2 )
  {
    if ( a4 != 4 )
    {
      if ( a4 != 5 )
      {
        if ( a4 == 7 )
          goto LABEL_23;
LABEL_16:
        if ( *((_BYTE *)this + 64) )
        {
          v13 = *((_DWORD *)this + 21);
          v8 = 28857LL;
          if ( v13 )
            v8 = 28827LL;
          v14 = 28856LL;
          if ( v13 )
            v14 = 28826LL;
          goto LABEL_21;
        }
        if ( a3 )
        {
LABEL_23:
          a2->pszMainInstruction = (PCWSTR)28824;
          v8 = 28831LL;
          goto LABEL_29;
        }
LABEL_25:
        a2->pszMainInstruction = (PCWSTR)28860;
        v8 = 28861LL;
        goto LABEL_29;
      }
      goto LABEL_9;
    }
LABEL_10:
    a2->pszMainInstruction = (PCWSTR)28820;
    v8 = 28830LL;
    goto LABEL_29;
  }
LABEL_9:
  a2->pszMainInstruction = (PCWSTR)28832;
  v8 = 28833LL;
LABEL_29:
  a2->pszContent = (PCWSTR)v8;
  return 0LL;
}
