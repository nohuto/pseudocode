/*
 * XREFs of SHPrepareMenuForDefcm @ 0x180046EC4
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180047650 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801FDCD8 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18053FB80 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHPrepareMenuForDefcm(HMENU hMenu, UINT uPosition, char a3, unsigned int a4, int a5)
{
  unsigned int v5; // r12d
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  int MenuPosFromID; // ebx
  int v12; // eax
  UINT_PTR v13; // r13
  UINT_PTR v14; // r9

  v5 = 0;
  if ( (a3 & 1) == 0 && a5 - 5 > a4 )
  {
    v9 = a5 - 2;
    v10 = a5 - 1;
    MenuPosFromID = GetMenuPosFromID(hMenu, a5 - 2);
    v12 = GetMenuPosFromID(hMenu, a5 - 1);
    if ( MenuPosFromID == -1 )
    {
      v13 = (unsigned int)(a5 - 3);
      if ( v12 == -1 )
      {
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, (unsigned int)v13, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, v10, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, (unsigned int)v13, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, v9, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        return 1;
      }
      InsertMenuW(hMenu, uPosition, 0xC00u, v13, &pszStart);
      v14 = v9;
    }
    else
    {
      if ( v12 != -1 )
        return v5;
      v14 = v10;
    }
    InsertMenuW(hMenu, uPosition, 0xC00u, v14, &pszStart);
  }
  return v5;
}
