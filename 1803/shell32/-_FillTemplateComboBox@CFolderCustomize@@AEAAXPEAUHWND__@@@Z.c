/*
 * XREFs of ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180201A6C
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180202048 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800CC550 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     GetFolderType @ 0x1801A1BA8 (GetFolderType.c)
 *     ShouldUseStorageProviderViews @ 0x1801A20DC (ShouldUseStorageProviderViews.c)
 *     ILIsParentByPath @ 0x1801FEE88 (ILIsParentByPath.c)
 *     ILIsEqualByPath @ 0x180471CC0 (ILIsEqualByPath.c)
 */

void __fastcall CFolderCustomize::_FillTemplateComboBox(LPCITEMIDLIST *this, HWND a2)
{
  char v4; // bl
  __int64 v5; // rdx
  GUID *FolderType; // rax
  signed int v7; // r9d
  GUID **v8; // rdi
  unsigned int v9; // ecx
  GUID **v10; // rdx
  __int64 v11; // rax
  int v12; // r12d
  unsigned int v13; // esi
  __int64 v14; // r14
  bool v15; // bl
  __int64 v16; // rax
  int v17; // eax
  int v18; // ebx
  char v19; // [rsp+20h] [rbp-E0h]
  GUID value; // [rsp+28h] [rbp-D8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  GUID v22; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF

  SendMessageW(a2, 0xBu, 0LL, 0LL);
  v4 = 0;
  v19 = 0;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
  {
    v4 = ShouldUseStorageProviderViews((__int64)pszPath);
    v19 = v4;
  }
  FolderType = GetFolderType(&value, v5, pszPath, this[3]);
  v7 = 0;
  v8 = &off_18052FD28;
  v9 = 0;
  v10 = &off_18052FD28;
  v22 = *FolderType;
  while ( 1 )
  {
    v11 = *(_QWORD *)&(*v10)->Data1 - *(_QWORD *)&v22.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(*v10)->Data4 - *(_QWORD *)v22.Data4;
    if ( !v11 )
      break;
    ++v9;
    v10 += 3;
    if ( v9 >= 0xB )
      goto LABEL_10;
  }
  v7 = v9;
LABEL_10:
  v12 = 0;
  v13 = 0;
  *(_QWORD *)&v22.Data1 = v7;
  v14 = 0LL;
  do
  {
    v15 = *((_BYTE *)v8 + 8) == (unsigned __int8)v4;
    if ( *((_BYTE *)v8 + 8) == v19 )
    {
      v16 = *(_QWORD *)&(*v8)->Data1 - *(_QWORD *)&FOLDERTYPEID_Contacts.Data1;
      if ( !v16 )
        v16 = *(_QWORD *)(*v8)->Data4 - *(_QWORD *)FOLDERTYPEID_Contacts.Data4;
      if ( !v16 )
      {
        v15 = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_Contacts, 0, 0LL, &ppidl) >= 0 )
        {
          if ( (unsigned int)ILIsEqualByPath(ppidl, this[3])
            || (unsigned int)ILIsParentByPath(ppidl, this[3], 1u)
            || (unsigned int)ILIsParentByPath(ppidl, this[3], 0) )
          {
            v15 = 1;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    if ( v15 )
    {
      LoadStringW(g_hinst, *((_DWORD *)v8 - 2), Buffer, 100);
      v17 = SendMessageW(a2, 0x143u, 0LL, (LPARAM)Buffer);
      v18 = v17;
      if ( v17 != -1 )
      {
        SendMessageW(a2, 0x151u, v17, (int)v13);
        if ( v14 != *(_QWORD *)&v22.Data1 )
          v18 = v12;
        v12 = v18;
      }
    }
    v4 = v19;
    ++v13;
    ++v14;
    v8 += 3;
  }
  while ( v13 < 0xB );
  SendMessageW(a2, 0x14Eu, v12, 0LL);
  SendMessageW(a2, 0xBu, 1uLL, 0LL);
  InvalidateRect(a2, 0LL, 1);
}
