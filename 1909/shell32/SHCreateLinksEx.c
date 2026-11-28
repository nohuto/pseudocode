/*
 * XREFs of SHCreateLinksEx @ 0x180208DE0
 * Callers:
 *     SHCreateLinks @ 0x180208DB0 (SHCreateLinks.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x18020CB7C (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18038F380 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180412BB0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804CB030 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18000504C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000508C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x1801ED7D4 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x180207E44 (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 */

__int64 __fastcall SHCreateLinksEx(
        HWND hWnd,
        __int64 a2,
        char *a3,
        struct IDataObject *a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  HCURSOR CursorW; // rax
  HCURSOR v11; // r12
  int LinkRetryDesktop; // edi
  const void *v13; // rcx
  struct _IDA *v14; // rsi
  unsigned int v15; // ebp
  __int64 v16; // rbx
  __int64 v17; // r9
  struct _ITEMIDLIST_ABSOLUTE *v18; // r15
  struct _ITEMIDLIST_ABSOLUTE **v19; // rax
  struct _IDA *v21; // [rsp+30h] [rbp-278h] BYREF
  struct tagSTGMEDIUM v22; // [rsp+38h] [rbp-270h] BYREF
  char v23[528]; // [rsp+50h] [rbp-258h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(CursorW);
  LinkRetryDesktop = SHGetItemArrayFromDataObj(a4, &v22, &v21);
  if ( LinkRetryDesktop >= 0 )
  {
    if ( !a3 )
      a3 = (char *)&pszStart;
    LinkRetryDesktop = StringCchCopyW(v23, 260LL, a3);
    if ( LinkRetryDesktop >= 0 )
    {
      v14 = v21;
      if ( !a6 || v21->cidl == a7 )
      {
        v13 = (const void *)a5;
        v15 = a5 | 4;
        if ( (a5 & 2) != 0 )
          v15 = a5;
        v16 = 0LL;
        if ( v21->cidl )
        {
          do
          {
            v18 = IDA_ILClone(v14, v16);
            if ( v18 )
            {
              v19 = a6 ? (struct _ITEMIDLIST_ABSOLUTE **)(a6 + 8 * v16) : 0LL;
              LinkRetryDesktop = _CreateLinkRetryDesktop(hWnd, v18, v23, v17, v15, v19);
              CoTaskMemFree(v18);
              if ( LinkRetryDesktop < 0 )
                break;
            }
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < v14->cidl );
        }
      }
      else
      {
        LinkRetryDesktop = -2147024809;
      }
    }
    ReleaseStgMediumHGLOBAL(v13, &v22);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  SetCursor(v11);
  return (unsigned int)LinkRetryDesktop;
}
