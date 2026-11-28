/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803AA2CC
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1803A93AC (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1803ACA20 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     FreeIDListArrayChild @ 0x18009E91C (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801ACC6C (IUnknown_GetFolderTargetIDList.c)
 *     SHCreateLinksEx @ 0x1801BE890 (SHCreateLinksEx.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x1801DBA58 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803A8F4C (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1803AB5FC (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1803AB914 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this)
{
  const ITEMIDLIST *v1; // rbx
  CFSDropTargetHelper *v2; // rdi
  IUnknown *v3; // rcx
  unsigned int v4; // r13d
  int v5; // r14d
  unsigned int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE **v7; // rbx
  unsigned int v8; // r14d
  unsigned __int64 HIDACount; // r12
  void *v10; // rcx
  int v11; // r15d
  __int64 v12; // rcx
  struct IFolderView2 *v13; // rcx
  const struct tagPOINT *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct IDataObject *v17; // rcx
  struct IDataObject *v18; // rcx
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  STGMEDIUM v22; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ch] [rbp-84h]
  int v27; // [rsp+80h] [rbp-80h]
  WCHAR String1[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String2[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v1 = *(const ITEMIDLIST **)this;
  v2 = this;
  v3 = (IUnknown *)*((_QWORD *)this + 10);
  v4 = 0;
  pv = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(v3, (LPITEMIDLIST *)&pv) >= 0 )
    v1 = (const ITEMIDLIST *)pv;
  v5 = SHGetNameAndFlagsW(v1, 0x8000u, String1, 260, 0LL);
  CoTaskMemFree(pv);
  if ( v5 >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, String1);
    v6 = *((_DWORD *)v2 + 4);
    if ( v6 )
    {
      if ( v6 <= 2 )
      {
        if ( *((_DWORD *)v2 + 6) )
        {
          CFSDropTargetHelper::_MoveCopyHIDA(v2);
        }
        else
        {
          v16 = *((_QWORD *)v2 + 8);
          v24 = 0LL;
          memset(&v22, 0, sizeof(v22));
          v23 = 15;
          v25 = 1;
          v26 = -1;
          v27 = 1;
          v5 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v16 + 24LL))(v16, &v23, &v22);
          if ( v5 < 0 )
            goto LABEL_39;
          CFSDropTargetHelper::_MoveCopyHDROP(v2, (HDROP)v22.hBitmap);
          ReleaseStgMedium(&v22);
        }
      }
      else if ( v6 == 3 )
      {
        v7 = 0LL;
        v8 = 8;
        LODWORD(HIDACount) = 0;
        if ( *((_DWORD *)v2 + 5) )
        {
          HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)v2 + 8));
          pv = 0LL;
          if ( is_mul_ok(HIDACount, 8uLL) )
          {
            CTCoAllocPolicy::Alloc(v10, 1, 8 * HIDACount, &pv);
            v7 = (const struct _ITEMIDLIST_ABSOLUTE **)pv;
          }
        }
        if ( !*((_DWORD *)v2 + 11) || (*((_BYTE *)v2 + 48) & 4) != 0 )
        {
          LODWORD(pv) = 0;
        }
        else
        {
          LODWORD(pv) = 1;
          v8 = 9;
        }
        v11 = 0;
        do
        {
          if ( v4 >= 6 )
            break;
          if ( (int)SHGetFolderPathEx(*(&off_180507A30 + v4), 0x4000LL, 0LL, String2, 260) >= 0
            && (PathComparePaths(String2, String1) & 0xA) != 0 )
          {
            v11 = 1;
          }
          ++v4;
        }
        while ( !v11 );
        v2 = this;
        if ( !v11 )
          v8 = (unsigned int)pv;
        v12 = *((_QWORD *)this + 9);
        if ( v12 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
        v5 = SHCreateLinksEx(
               *((HWND *)this + 1),
               0LL,
               (char *)String1,
               *((struct IDataObject **)this + 8),
               v8,
               (__int64)v7,
               HIDACount);
        if ( v7 )
        {
          v13 = (struct IFolderView2 *)*((_QWORD *)this + 9);
          if ( v13 )
          {
            v14 = (const struct tagPOINT *)((char *)this + 36);
            if ( !*((_DWORD *)this + 8) )
              v14 = 0LL;
            PositionItemsFull(v13, v7, HIDACount, *((struct IDataObject **)this + 8), v14);
          }
          FreeIDListArrayChild((LPVOID *)v7, HIDACount);
        }
        v15 = *((_QWORD *)this + 9);
        if ( v15 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 312LL))(v15, 1LL);
      }
    }
    if ( v5 >= 0 && *((_DWORD *)v2 + 13) )
    {
      v17 = (struct IDataObject *)*((_QWORD *)v2 + 8);
      LODWORD(pv) = *((_DWORD *)v2 + 13);
      DataObj_SetBlob(v17, word_1805F9360, &pv, 4u);
      v18 = (struct IDataObject *)*((_QWORD *)v2 + 8);
      LODWORD(pv) = *((_DWORD *)v2 + 13);
      DataObj_SetBlob(v18, word_1805F934E, &pv, 4u);
    }
  }
LABEL_39:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)v5;
}
