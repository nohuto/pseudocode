/*
 * XREFs of ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1803A99D4
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A85A0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     PathYetAnotherMakeUniqueName @ 0x1800D5880 (PathYetAnotherMakeUniqueName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x1803A80D8 (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1803A8260 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803A8E18 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x1803A9350 (-StringReadFromStream@@YAJPEAUIStream@@PEADI@Z.c)
 */

__int64 __fastcall CFSDropTarget::_CreatePackage(IUnknown **this, struct IDataObject *a2)
{
  HRESULT v4; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 LowPart; // r8
  struct IFolderView2 *v7; // rcx
  struct IStream *v9; // [rsp+40h] [rbp-C0h] BYREF
  LPLOCKBYTES pplkbyt; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  IStorage *ppstgOpen; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v13; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  int v17; // [rsp+80h] [rbp-80h]
  _WORD v18[2]; // [rsp+88h] [rbp-78h] BYREF
  union _ULARGE_INTEGER v19; // [rsp+8Ch] [rbp-74h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPath[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  v4 = CreateILockBytesOnHGlobal(0LL, 1, &pplkbyt);
  if ( v4 >= 0 )
  {
    v11 = 8;
    v4 = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, &ppstgOpen);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      v16 = -1;
      v13 = word_1805F935A;
      lpVtbl = a2->lpVtbl;
      v15 = 1;
      v17 = 8;
      v4 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, int *))lpVtbl->GetDataHere)(a2, &v13, &v11);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IStorage *, void *, _QWORD, __int64, _DWORD, struct IStream **))ppstgOpen->lpVtbl->OpenStream)(
               ppstgOpen,
               &unk_18059AB60,
               0LL,
               18LL,
               0,
               &v9);
        if ( v4 >= 0 )
        {
          if ( ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v9->lpVtbl->Read)(
                 v9,
                 &v19,
                 4LL,
                 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v18, 2LL, 0LL) < 0
            || v18[0] != 2
            || (int)StringReadFromStream(v9, pszSrc) < 0
            || (int)StringReadFromStream(v9, (char *)&v19.QuadPart + 4) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v18, 2LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v18, 2LL, 0LL) < 0
            || v18[0] != 3
            || ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v9->lpVtbl->Read)(
                 v9,
                 &v19,
                 4LL,
                 0LL) < 0 )
          {
            goto LABEL_24;
          }
          LowPart = 260LL;
          if ( v19.LowPart < 0x104 )
            LowPart = v19.LowPart;
          if ( ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v9->lpVtbl->Read)(
                 v9,
                 (char *)&v19.QuadPart + 4,
                 LowPart,
                 0LL) >= 0
            && ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v9->lpVtbl->Read)(
                 v9,
                 &v19,
                 4LL,
                 0LL) >= 0 )
          {
            DisplayNameOfFolder(this[5], 0x8000u, pszPath);
            SHAnsiToUnicode(pszSrc, pwszDst, 260);
            PathCchAppend(pszPath, 0x104uLL, pwszDst);
            if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPath, 0LL, pwszDst) )
            {
              v4 = CopyRemainderOfStreamToFile(v9, pszUniqueName, (union _ULARGE_INTEGER)v19.LowPart);
              if ( v4 >= 0 )
              {
                SHChangeNotify(2, 5u, pszUniqueName, 0LL);
                if ( *((_DWORD *)this + 25) )
                {
                  v7 = (struct IFolderView2 *)this[15];
                  if ( v7 )
                    PositionItemFromName(
                      v7,
                      pszUniqueName,
                      a2,
                      (const struct tagPOINT *)(((unsigned __int64)this + 108) & -(__int64)(*((_DWORD *)this + 26) != 0)));
                }
              }
            }
            else
            {
              v4 = -2147467259;
            }
          }
          else
          {
LABEL_24:
            v4 = -2147418113;
          }
          ((void (__fastcall *)(struct IStream *))v9->lpVtbl->Release)(v9);
        }
      }
      ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
    }
    ((void (__fastcall *)(LPLOCKBYTES))pplkbyt->lpVtbl->Release)(pplkbyt);
  }
  return (unsigned int)v4;
}
