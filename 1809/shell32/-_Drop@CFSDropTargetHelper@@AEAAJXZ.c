/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180413F20
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180412F40 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180416930 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FreeIDListArrayChild @ 0x1800C3970 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     SHCreateLinksEx @ 0x180205C20 (SHCreateLinksEx.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180224EB0 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180412AB4 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x180415194 (-_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804153C8 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18041570C (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this, __int64 a2, unsigned int a3)
{
  int TargetName; // esi
  unsigned int v5; // eax
  unsigned __int64 HIDACount; // r12
  const struct _ITEMIDLIST_ABSOLUTE **v7; // r14
  void *v8; // rcx
  bool v9; // zf
  int v10; // r13d
  unsigned int v11; // esi
  __int64 v12; // rcx
  unsigned int v13; // esi
  struct IFolderView2 *v14; // rcx
  const struct tagPOINT *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct IDataObject *v18; // rcx
  struct IDataObject *v19; // rcx
  unsigned int v21; // [rsp+20h] [rbp-E0h]
  STGMEDIUM v22; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+6Ch] [rbp-94h]
  int v27; // [rsp+70h] [rbp-90h]
  void *v28; // [rsp+78h] [rbp-88h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+290h] [rbp+190h] BYREF

  TargetName = _GetTargetName(
                 *(const struct _ITEMIDLIST_ABSOLUTE **)this,
                 *((struct IShellFolder **)this + 10),
                 a3,
                 String1,
                 v21);
  if ( TargetName >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, String1);
    v5 = *((_DWORD *)this + 4);
    if ( v5 )
    {
      if ( v5 <= 2 )
      {
        if ( *((_DWORD *)this + 6) )
        {
          CFSDropTargetHelper::_MoveCopyHIDA(this);
        }
        else
        {
          v17 = *((_QWORD *)this + 8);
          v26 = -1;
          memset(&v22, 0, sizeof(v22));
          v24 = 0LL;
          v23 = 15;
          v25 = 1;
          v27 = 1;
          TargetName = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v17 + 24LL))(
                         v17,
                         &v23,
                         &v22);
          if ( TargetName < 0 )
            goto LABEL_36;
          CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v22.hBitmap);
          ReleaseStgMedium(&v22);
        }
      }
      else if ( v5 == 3 )
      {
        LODWORD(HIDACount) = 0;
        v7 = 0LL;
        if ( *((_DWORD *)this + 5) )
        {
          HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)this + 8));
          v28 = 0LL;
          if ( is_mul_ok(HIDACount, 8uLL) )
          {
            CTCoAllocPolicy::Alloc(v8, 1, 8 * HIDACount, &v28);
            v7 = (const struct _ITEMIDLIST_ABSOLUTE **)v28;
          }
        }
        if ( !*((_DWORD *)this + 11) || (v9 = (*((_BYTE *)this + 48) & 4) == 0, LODWORD(v28) = 1, !v9) )
          LODWORD(v28) = 0;
        v10 = 0;
        v11 = 0;
        do
        {
          if ( v11 >= 6 )
            break;
          if ( (int)SHGetFolderPathEx(*(&off_180581330 + v11), 0x4000LL, 0LL, String2, 260) >= 0
            && (PathComparePaths(String2, String1) & 0xA) != 0 )
          {
            v10 = 1;
          }
          ++v11;
        }
        while ( !v10 );
        v12 = *((_QWORD *)this + 9);
        v13 = (unsigned int)v28 | 8;
        if ( !v10 )
          v13 = (unsigned int)v28;
        if ( v12 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
        TargetName = SHCreateLinksEx(
                       *((HWND *)this + 1),
                       0LL,
                       (char *)String1,
                       *((struct IDataObject **)this + 8),
                       v13,
                       (__int64)v7,
                       HIDACount);
        if ( v7 )
        {
          v14 = (struct IFolderView2 *)*((_QWORD *)this + 9);
          if ( v14 )
          {
            v15 = (const struct tagPOINT *)((char *)this + 36);
            if ( !*((_DWORD *)this + 8) )
              v15 = 0LL;
            PositionItemsFull(v14, v7, HIDACount, *((struct IDataObject **)this + 8), v15);
          }
          FreeIDListArrayChild((LPVOID *)v7, HIDACount);
        }
        v16 = *((_QWORD *)this + 9);
        if ( v16 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 312LL))(v16, 1LL);
      }
    }
    if ( TargetName >= 0 && *((_DWORD *)this + 13) )
    {
      v18 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(v28) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v18, word_180678350, &v28, 4u);
      v19 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(v28) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v19, word_18067833E, &v28, 4u);
    }
  }
LABEL_36:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)TargetName;
}
