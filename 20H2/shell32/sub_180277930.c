/*
 * XREFs of sub_180277930 @ 0x180277930
 * Callers:
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     sub_18020E934 @ 0x18020E934 (sub_18020E934.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 *     sub_18050F1DC @ 0x18050F1DC (sub_18050F1DC.c)
 */

BOOL __fastcall sub_180277930(__int64 a1, HWND a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int128 *v6; // rax
  signed int v7; // r9d
  __int128 **v8; // rdi
  unsigned int v9; // ecx
  __int128 **v10; // rdx
  __int64 v11; // rax
  int v12; // r12d
  unsigned int v13; // esi
  __int64 v14; // r14
  char v15; // bl
  __int64 v16; // rax
  int v17; // eax
  int v18; // ebx
  char v20; // [rsp+20h] [rbp-E0h]
  _BYTE v21[16]; // [rsp+28h] [rbp-D8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF

  SendMessageW(a2, 0xBu, 0LL, 0LL);
  v4 = 0;
  v20 = 0;
  if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2) )
  {
    v4 = sub_18020E934((__int64)pszPath);
    v20 = v4;
  }
  v6 = (__int128 *)sub_18020E2AC((__int64)v21, v5, pszPath, *(const ITEMIDLIST **)(a1 + 24));
  v7 = 0;
  v8 = &off_1805D4758;
  v9 = 0;
  v10 = &off_1805D4758;
  v23 = *v6;
  while ( 1 )
  {
    v11 = *(_QWORD *)*v10 - v23;
    if ( !v11 )
      v11 = *((_QWORD *)*v10 + 1) - *((_QWORD *)&v23 + 1);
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
  *(_QWORD *)&v23 = v7;
  v14 = 0LL;
  do
  {
    if ( *((_BYTE *)v8 + 8) == v4 )
    {
      v15 = 1;
      v16 = *(_QWORD *)*v8 - 0x4A939BF7DE2B70ECLL;
      if ( *(_QWORD *)*v8 == 0x4A939BF7DE2B70ECLL )
        v16 = *((_QWORD *)*v8 + 1) + 0x6D2B7E87C0DBC243LL;
      if ( !v16 )
      {
        v15 = 0;
        if ( SHGetKnownFolderIDList_0(&stru_18064F140, 0, 0LL, &ppidl) >= 0 )
        {
          if ( (unsigned int)sub_18050F1DC(ppidl, *(_QWORD *)(a1 + 24))
            || (unsigned int)sub_1802748EC(ppidl, *(const ITEMIDLIST **)(a1 + 24), 1u)
            || (unsigned int)sub_1802748EC(ppidl, *(const ITEMIDLIST **)(a1 + 24), 0) )
          {
            v15 = 1;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      v15 = 0;
    }
    if ( v15 )
    {
      LoadStringW(hInstance, *((_DWORD *)v8 - 2), Buffer, 100);
      v17 = SendMessageW(a2, 0x143u, 0LL, (LPARAM)Buffer);
      v18 = v17;
      if ( v17 != -1 )
      {
        SendMessageW(a2, 0x151u, v17, (int)v13);
        if ( v14 != (_QWORD)v23 )
          v18 = v12;
        v12 = v18;
      }
    }
    v4 = v20;
    ++v13;
    ++v14;
    v8 += 3;
  }
  while ( v13 < 0xB );
  SendMessageW(a2, 0x14Eu, v12, 0LL);
  SendMessageW(a2, 0xBu, 1uLL, 0LL);
  return InvalidateRect(a2, 0LL, 1);
}
