/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804153C8
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180413F20 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     DragQueryInfo @ 0x1801958D0 (DragQueryInfo.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801C041C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1804132DC (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x180414D78 (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180415AC0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18041639C (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x180416870 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hMem)
{
  int v4; // ebx
  unsigned int v5; // r8d
  const WCHAR *v6; // rax
  bool v7; // zf
  const unsigned __int16 *v8; // r15
  FILEOP_FLAGS fFlags; // cx
  int DestNames; // eax
  unsigned __int16 *v11; // rsi
  UINT v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int hdsa; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+44h] [rbp-BCh]
  __int128 pszPathIn; // [rsp+4Ch] [rbp-B4h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  struct _SHFILEOPSTRUCTW v20; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v21[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B4h] [rbp-4Ch]
  int v23; // [rsp+CCh] [rbp-34h]
  __int64 v24; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v26[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v16 = 32;
  v17 = 0LL;
  pszPathIn = 0uLL;
  v19 = 0;
  v4 = 0;
  if ( (unsigned int)DragQueryInfo(hMem, (__int64)&v16) )
  {
    memset_0(v26, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v26, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)((char *)&pszPathIn + 4));
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hMem);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v6 = _RootSpecialCasePath(*(PCWSTR *)((char *)&pszPathIn + 4), pszPathOut, v5, v26, hdsa);
    v7 = *((_DWORD *)this + 4) == 1;
    v8 = v6;
    v20.hwnd = (HWND)*((_QWORD *)this + 1);
    v20.pFrom = v6;
    v20.pTo = v26;
    v20.wFunc = v7 + 1;
    fFlags = 608;
    v20.fFlags = 608;
    memset(&v20.fAnyOperationsAborted, 0, 20);
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1 || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
      {
LABEL_12:
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v26, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            memset_0(v21, 0, 0x68uLL);
            v14 = *((_QWORD *)this + 1);
            LOBYTE(v4) = *((_DWORD *)this + 4) != 2;
            v21[0] = 104;
            v23 = 1;
            v21[3] = v4 + 1;
            v22 = STCONFIRM_DEST_PATH_TOO_LONG;
            v24 = v14;
            STORAGE_SHConfirmOperation(v21, pv, 0LL);
          }
        }
        else
        {
          v11 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v20.pTo = (PCZZWSTR)pv[0];
            v20.fFlags = v20.fFlags & 0xFFBE | 1;
          }
          LOWORD(v12) = dword_18067E22C;
          if ( !dword_18067E22C )
          {
            v12 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_18067E22C = v12;
          }
          v20.fFlags = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v12, v20.fFlags);
          if ( !STORAGE_SHFileOperation(&v20) && !v20.fAnyOperationsAborted )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v13 = *((_QWORD *)this + 9);
              if ( v13 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 312LL))(v13, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, (HDSA)v20.hNameMappings, v11, hMem);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( v20.hNameMappings )
            STORAGE_SHFreeNameMappings(v20.hNameMappings);
          if ( v11 )
          {
            CoTaskMemFree(v11);
            if ( *((_DWORD *)this + 4) == 2 )
              CFSDropTargetHelper::s_CheckRestoredFiles(v8);
          }
        }
        goto LABEL_32;
      }
      fFlags = v20.fFlags;
    }
    v20.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
