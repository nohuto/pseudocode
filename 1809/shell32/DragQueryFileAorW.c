/*
 * XREFs of DragQueryFileAorW @ 0x1801955E0
 * Callers:
 *     DragQueryFileA @ 0x1801955B0 (DragQueryFileA.c)
 *     DragQueryFileW @ 0x1801958B0 (DragQueryFileW.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18020407C (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x18023FD30 (-_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z.c)
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180262380 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18027A478 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803233C4 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18033D210 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     DataObj_GoAsyncForCompat @ 0x1804111D0 (DataObj_GoAsyncForCompat.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180411CB4 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x180021870 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     StringCchCopyA @ 0x180190F68 (StringCchCopyA.c)
 */

__int64 __fastcall DragQueryFileAorW(HGLOBAL hMem, int a2, char *a3, unsigned int a4, int a5, int a6)
{
  size_t v6; // r14
  unsigned int *v10; // rax
  int v11; // ecx
  const CHAR *v12; // rdi
  unsigned int v13; // ebx
  __int16 v14; // ax
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int v18; // eax
  WCHAR szShortPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = a4;
  v10 = (unsigned int *)GlobalLock(hMem);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_52;
  }
  if ( *(_WORD *)v10 != 20 || (v11 = 1, !v10[4]) )
    v11 = 0;
  v12 = (char *)v10 + *v10;
  v13 = 0;
  if ( !v11 )
  {
    while ( (a2 == -1 || v13 != a2) && *v12 )
    {
      while ( *v12++ )
        ;
      ++v13;
    }
    if ( a2 == -1 )
      goto LABEL_52;
    v18 = lstrlenA(v12);
    v13 = v18;
    if ( a6 && v18 < 0x104 && GetShortPathNameA(v12, (LPSTR)szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v12 = (const CHAR *)szShortPath;
      v13 = lstrlenA((LPCSTR)szShortPath);
    }
    if ( !a5 )
    {
      v13 = MultiByteToWideChar(0, 0, v12, -1, 0LL, 0);
      if ( !v13 )
      {
        v16 = 0;
LABEL_41:
        if ( !v13 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          StringCchCopyA(a3, v6, v12);
        else
          SHAnsiToUnicode(v12, (PWSTR)a3, v6);
        goto LABEL_48;
      }
      --v13;
    }
    v16 = v13;
    goto LABEL_41;
  }
  while ( (a2 == -1 || v13 != a2) && *(_WORD *)v12 )
  {
    do
    {
      v14 = *(_WORD *)v12;
      v12 += 2;
    }
    while ( v14 );
    ++v13;
  }
  if ( a2 != -1 )
  {
    v15 = lstrlenW((LPCWSTR)v12);
    v13 = v15;
    if ( a6 && v15 < 0x104 && GetShortPathNameW((LPCWSTR)v12, szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v12 = (const CHAR *)szShortPath;
      v13 = lstrlenW(szShortPath);
    }
    if ( a5 )
    {
      v13 = WideCharToMultiByte(0, 0, (LPCWCH)v12, -1, 0LL, 0, 0LL, 0LL);
      if ( !v13 )
      {
        v16 = 0;
LABEL_20:
        if ( !v13 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          SHUnicodeToAnsi((PCWSTR)v12, a3, v6);
        else
          StringCchCopyW((STRSAFE_LPWSTR)a3, v6, (STRSAFE_LPCWSTR)v12);
LABEL_48:
        v13 = v16;
        if ( v16 >= (int)v6 - 1 )
          v13 = v6 - 1;
        goto LABEL_52;
      }
      --v13;
    }
    v16 = v13;
    goto LABEL_20;
  }
LABEL_52:
  GlobalUnlock(hMem);
  return v13;
}
