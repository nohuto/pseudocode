/*
 * XREFs of ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x1801B0804
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1801B501C (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureResultDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3,
        unsigned int a4)
{
  unsigned __int64 v8; // rdx
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  PCWSTR *p_pszContent; // r8
  int v14; // ecx
  __int64 v15; // rax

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
      goto LABEL_30;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      a2->pszMainInstruction = (PCWSTR)28866;
      v8 = 28867LL;
      goto LABEL_30;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      a2->pszMainInstruction = (PCWSTR)28868;
      v8 = 28869LL;
      goto LABEL_30;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v8 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28886;
        a2->pszMainInstruction = (PCWSTR)((-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28885);
        goto LABEL_30;
      }
      goto LABEL_16;
    }
LABEL_26:
    a2->pszMainInstruction = (PCWSTR)28860;
    v8 = 28861LL;
    goto LABEL_30;
  }
  if ( a4 == 8 )
    goto LABEL_26;
  if ( !a4 )
    goto LABEL_10;
  if ( a4 <= 2 )
  {
LABEL_9:
    a2->pszMainInstruction = (PCWSTR)28832;
    v8 = 28833LL;
    goto LABEL_30;
  }
  switch ( a4 )
  {
    case 4u:
LABEL_10:
      a2->pszMainInstruction = (PCWSTR)28820;
      v8 = 28830LL;
      goto LABEL_30;
    case 5u:
      goto LABEL_9;
    case 7u:
      a2->pszMainInstruction = (PCWSTR)28824;
      v8 = 28831LL;
LABEL_30:
      p_pszContent = &a2->pszContent;
      goto LABEL_31;
  }
LABEL_16:
  p_pszContent = &a2->pszContent;
  if ( *((_BYTE *)this + 64) )
  {
    v14 = *((_DWORD *)this + 21);
    v8 = 28857LL;
    if ( v14 )
      v8 = 28827LL;
    v15 = 28856LL;
    if ( v14 )
      v15 = 28826LL;
    a2->pszMainInstruction = (PCWSTR)v15;
  }
  else if ( a3 )
  {
    a2->pszMainInstruction = (PCWSTR)28824;
    v8 = 28831LL;
  }
  else
  {
    a2->pszMainInstruction = (PCWSTR)28860;
    v8 = 28861LL;
  }
LABEL_31:
  *p_pszContent = (PCWSTR)v8;
  return 0LL;
}
