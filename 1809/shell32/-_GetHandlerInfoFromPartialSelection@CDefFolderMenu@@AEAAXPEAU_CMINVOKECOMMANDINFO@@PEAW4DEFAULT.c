/*
 * XREFs of ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x1802091EC
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180209474 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AAA00 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1802070E4 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 */

void __fastcall CDefFolderMenu::_GetHandlerInfoFromPartialSelection(
        CDefFolderMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3,
        struct _GUID *a4)
{
  int v4; // ebx
  LPCSTR lpVerb; // rax
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // edi
  struct _DSA *v13; // rax
  char *ItemPtr; // rax
  int v15; // ebp
  HWND hwnd; // r8
  unsigned int v17[4]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v18[64]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  *a3 = DFMR_DEFAULT;
  *a4 = GUID_NULL;
  lpVerb = a2->lpVerb;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18056DA30, v17) >= 0 )
      goto LABEL_20;
    if ( a2->cbSize < 0x60 || (v15 = 1, (a2->fMask & 0x4000) == 0) )
      v15 = 0;
    GetAnsiOrUnicodeParam(v15, (char *)a2[1].hwnd, a2->lpVerb, (char *)v18, 64);
    v17[0] = -1;
    if ( v18[0] )
    {
      hwnd = a2->hwnd;
      if ( !hwnd )
        hwnd = (HWND)*((_QWORD *)this + 20);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, unsigned __int16 *))(**((_QWORD **)this + 15) + 24LL))(
             *((_QWORD *)this + 15),
             *((_QWORD *)this + 19),
             hwnd,
             *((_QWORD *)this + 16),
             13,
             v17,
             v18) >= 0 )
LABEL_20:
        *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    }
    return;
  }
  v10 = (unsigned __int16)lpVerb;
  v11 = *((_DWORD *)this + 45);
  if ( v10 < v11 )
  {
LABEL_11:
    *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    return;
  }
  if ( v10 >= *((_DWORD *)this + 46) )
  {
    if ( v10 >= *((_DWORD *)this + 47) )
      return;
    goto LABEL_11;
  }
  v12 = v10 - v11;
  v13 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( *(int *)v13 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v13, v4);
      if ( v12 >= *((_DWORD *)ItemPtr + 2) && v12 < *((_DWORD *)ItemPtr + 3) )
        break;
      v13 = (struct _DSA *)*((_QWORD *)this + 25);
      if ( ++v4 >= *(_DWORD *)v13 )
        return;
    }
    *a4 = *(struct _GUID *)(ItemPtr + 20);
  }
}
